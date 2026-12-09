#include "memory.h"

#include <psapi.h>
#include <tlhelp32.h>

#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <mutex>

#pragma comment(lib, "psapi.lib")

namespace nr {

namespace {

struct ProcessEntry {
    DWORD size;
    DWORD usage;
    DWORD pid;
    ULONG_PTR heap;
    DWORD module;
    DWORD threads;
    DWORD parent;
    LONG basePri;
    DWORD flags;
    char exe[MAX_PATH];
};

struct ModuleInfo {
    void* base;
    DWORD size;
    void* entry;
};

struct ProcessBasicInfo {
    void* r1;
    void* peb;
    void* r2;
    void* r3;
    void* pid;
    void* r5;
};

using NtQueryInformationProcessFn = LONG(WINAPI*)(void*, int, void*, ULONG, ULONG*);
using NtQueryVirtualMemoryFn = LONG(WINAPI*)(void*, const void*, int, void*, SIZE_T, SIZE_T*);

NtQueryInformationProcessFn ntQuery() {
    static NtQueryInformationProcessFn fn = [] {
        HMODULE nt = GetModuleHandleA("ntdll.dll");
        return nt ? reinterpret_cast<NtQueryInformationProcessFn>(
                        reinterpret_cast<void*>(GetProcAddress(nt, "NtQueryInformationProcess")))
                  : nullptr;
    }();
    return fn;
}

NtQueryVirtualMemoryFn ntQueryVm() {
    static NtQueryVirtualMemoryFn fn = [] {
        HMODULE nt = GetModuleHandleA("ntdll.dll");
        return nt ? reinterpret_cast<NtQueryVirtualMemoryFn>(
                        reinterpret_cast<void*>(GetProcAddress(nt, "NtQueryVirtualMemory")))
                  : nullptr;
    }();
    return fn;
}

bool startsWithNoCase(const std::string& value, const std::string& prefix) {
    if (value.size() < prefix.size())
        return false;
    return _strnicmp(value.c_str(), prefix.c_str(), prefix.size()) == 0;
}

// Fenetre de cache : le hook du lecteur ne tourne qu'aux messages pompes par le jeu, donc un
// aller-retour doit couvrir beaucoup de lectures. Garder ce nom et cette disposition en phase
// avec UEDumper-1.11.1/UEDumper/Reader/reader.cpp.
constexpr size_t WindowMax = 0x100000;

struct ReaderBlock {
    volatile LONG requestId;
    volatile LONG responseId;
    volatile LONG ready;
    volatile LONG cancel;
    unsigned long long address;
    unsigned long long size;
    unsigned long long bytesRead;
    unsigned long long readerPid;
    unsigned long long targetPid;
    unsigned long long isWrite;
    unsigned char buffer[WindowMax];
};

struct RegionBasic {
    void* base;
    void* allocBase;
    DWORD allocProtect;
    SIZE_T regionSize;
    DWORD state;
    DWORD protect;
    DWORD type;
};

struct MappedName {
    USHORT length;
    USHORT maximumLength;
    wchar_t* buffer;
};

}  // namespace

struct Memory::ReaderState {
    HANDLE mapping = nullptr;
    HANDLE request = nullptr;
    HANDLE response = nullptr;
    ReaderBlock* block = nullptr;
    uint64_t windowAddress = 0;
    size_t windowSize = 0;
    const uint8_t* windowBytes = nullptr;
    std::mutex mutex;
};

// Toolhelp d'abord : certains anti-triches masquent le processus a l'API Process.
static DWORD findPid(const std::string& name) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W e{};
        e.dwSize = sizeof(e);
        if (Process32FirstW(snap, &e)) {
            do {
                char narrow[MAX_PATH]{};
                WideCharToMultiByte(CP_ACP, 0, e.szExeFile, -1, narrow, sizeof(narrow), nullptr, nullptr);
                if (startsWithNoCase(narrow, name)) {
                    CloseHandle(snap);
                    return e.th32ProcessID;
                }
            } while (Process32NextW(snap, &e));
        }
        CloseHandle(snap);
    }
    return 0;
}

bool Memory::attach(const std::string& processName, const std::string& moduleName) {
    detach();
    lastError_.clear();
    moduleName_ = moduleName;

    const DWORD pid = findPid(processName);
    if (pid == 0) {
        lastError_ = "processus introuvable";
        return false;
    }

    handle_ = OpenProcess(PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_VM_OPERATION | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!handle_) {
        handle_ = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
        writeGranted_ = false;
    } else {
        writeGranted_ = true;
    }
    if (!handle_) {
        lastError_ = "OpenProcess refuse (err " + std::to_string(GetLastError()) + ")";
        return false;
    }

    protected_ = isProtected();
    base_ = findBase(moduleName);
    if (base_ == 0) {
        if (protected_)
            lastError_ = protection_ == 2
                             ? "processus protege (PP) : lecture memoire refusee en user-mode, lecteur noyau requis"
                             : "processus protege (PPL) : lecture memoire refusee en user-mode, lecteur noyau requis";
        else if (!moduleName.empty())
            lastError_ = "module " + moduleName + " introuvable";
        else
            lastError_ = "module principal introuvable";
        return false;
    }

    size_ = moduleSizeOf(base_);
    // Le filtre de l'anti-triche refuse les lectures de l'exterieur : sans le lecteur injecte,
    // base_ et size_ sont bons mais tout read() rendra zero.
    startReader(pid);
    return size_ > 0;
}

void Memory::detach() {
    if (hook_) {
        UnhookWindowsHookEx(hook_);
        hook_ = nullptr;
    }
    if (reader_) {
        if (reader_->block)
            InterlockedExchange(&reader_->block->cancel, 1);
        if (reader_->mapping)
            CloseHandle(reader_->mapping);
        if (reader_->request)
            CloseHandle(reader_->request);
        if (reader_->response)
            CloseHandle(reader_->response);
        delete reader_;
        reader_ = nullptr;
    }
    if (handle_) {
        CloseHandle(handle_);
        handle_ = nullptr;
    }
    base_ = 0;
    size_ = 0;
}

bool Memory::isProtected() {
    auto query = ntQuery();
    if (!query)
        return false;
    // ProcessProtectionInformation attend exactement 4 octets : avec 1 ou 8, l'appel rend
    // STATUS_INFO_LENGTH_MISMATCH et un process protege passerait pour normal.
    ULONG level = 0;
    const LONG status = query(handle_, 33, &level, sizeof(level), nullptr);
    if (status == 0)
        protection_ = level;
    return status == 0 && level != 0;
}

/**
 * \brief injecte le lecteur et attend qu'il reponde.
 * \details SetWindowsHookExW mappe la DLL par le noyau : VirtualAllocEx et NtWriteVirtualMemory
 *          sont filtres sur ce jeu, l'injection classique ne passe pas. L'echec n'est pas fatal,
 *          ReadProcessMemory reste le repli pour un jeu non protege.
 */
bool Memory::startReader(int pid) {
    if (!reader_) {
        reader_ = new ReaderState();
        // Le nom porte le PID : un lecteur laisse dans une instance precedente garde une vue
        // de son bloc, et une section perimee serait mappee avec l'ancienne taille.
        wchar_t blockName[64]{};
        wchar_t requestName[64]{};
        wchar_t responseName[64]{};
        swprintf_s(blockName, L"Local\\UEDumperReader%u", static_cast<unsigned>(pid));
        swprintf_s(requestName, L"Local\\UEDumperReaderReq%u", static_cast<unsigned>(pid));
        swprintf_s(responseName, L"Local\\UEDumperReaderRes%u", static_cast<unsigned>(pid));

        reader_->mapping = CreateFileMappingW(INVALID_HANDLE_VALUE, nullptr, PAGE_READWRITE, 0,
                                              sizeof(ReaderBlock), blockName);
        if (reader_->mapping)
            reader_->block = static_cast<ReaderBlock*>(
                MapViewOfFile(reader_->mapping, FILE_MAP_READ | FILE_MAP_WRITE, 0, 0, sizeof(ReaderBlock)));
        if (reader_->block) {
            std::memset(reader_->block, 0, sizeof(ReaderBlock));
            reader_->block->targetPid = pid;
        }
        reader_->request = CreateEventW(nullptr, FALSE, FALSE, requestName);
        reader_->response = CreateEventW(nullptr, FALSE, FALSE, responseName);
    }

    if (!reader_->block || !reader_->request || !reader_->response) {
        lastError_ = "bloc partage refus\u00e9";
        return false;
    }
    if (reader_->block->ready)
        return true;

    wchar_t dllPath[MAX_PATH]{};
    if (GetModuleFileNameW(nullptr, dllPath, MAX_PATH) == 0)
        return false;
    wchar_t* separator = wcsrchr(dllPath, L'\\');
    if (separator == nullptr)
        return false;
    wcscpy_s(separator + 1, MAX_PATH - static_cast<size_t>(separator + 1 - dllPath), L"uedumperreader.dll");

    const HMODULE reader = LoadLibraryW(dllPath);
    if (reader == nullptr) {
        lastError_ = "uedumperreader.dll introuvable";
        return false;
    }
    const auto proc = reinterpret_cast<HOOKPROC>(GetProcAddress(reader, "DumperHookProc"));
    if (proc == nullptr) {
        lastError_ = "export DumperHookProc absent";
        return false;
    }

    const HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (snap == INVALID_HANDLE_VALUE) {
        lastError_ = "threads illisibles";
        return false;
    }

    THREADENTRY32 te{};
    te.dwSize = sizeof(te);
    if (Thread32First(snap, &te)) {
        do {
            if (te.th32OwnerProcessID != static_cast<DWORD>(pid))
                continue;
            hook_ = SetWindowsHookExW(WH_GETMESSAGE, proc, reader, te.th32ThreadID);
            if (hook_)
                break;
        } while (Thread32Next(snap, &te));
    }
    CloseHandle(snap);

    if (hook_ == nullptr) {
        lastError_ = "SetWindowsHookEx refuse (err " + std::to_string(GetLastError()) + ")";
        return false;
    }

    for (int i = 0; i < 100; ++i) {
        if (reader_->block->ready)
            return true;
        Sleep(10);
    }
    lastError_ = "lecteur muet";
    return false;
}

bool Memory::regionBounds(uint64_t address, uint64_t& regionBase, uint64_t& regionEnd) const {
    const auto query = ntQueryVm();
    if (!query || !handle_)
        return false;

    RegionBasic region{};
    SIZE_T size = 0;
    if (query(handle_, reinterpret_cast<const void*>(address), 0, &region, sizeof(region), &size) != 0)
        return false;

    regionBase = reinterpret_cast<uint64_t>(region.base);
    regionEnd = regionBase + (region.regionSize ? region.regionSize : 0x1000);
    return regionEnd > regionBase;
}

bool Memory::fetchWindow(uint64_t address, size_t wanted) const {
    if (!reader_ || !reader_->block)
        return false;

    uint64_t regionBase = 0;
    uint64_t regionEnd = 0;
    if (!regionBounds(address, regionBase, regionEnd)) {
        regionBase = address;
        regionEnd = address + wanted;
    }

    for (const size_t candidate : {WindowMax, size_t{0x10000}, size_t{0x1000}}) {
        uint64_t start = address & ~(static_cast<uint64_t>(candidate) - 1);
        if (start < regionBase)
            start = regionBase;
        if (start > address)
            continue;

        uint64_t length = regionEnd - start;
        if (length > candidate)
            length = candidate;
        if (length < wanted || address + wanted > start + length)
            continue;

        reader_->block->address = start;
        reader_->block->size = length;
        reader_->block->bytesRead = 0;
        const LONG id = InterlockedIncrement(&reader_->block->requestId);
        SetEvent(reader_->request);
        // Le hook ne passe qu'aux messages : 1 s laisse le temps a plusieurs images de jeu.
        if (WaitForSingleObject(reader_->response, 1000) != WAIT_OBJECT_0 ||
            reader_->block->responseId != id || reader_->block->bytesRead < wanted)
            continue;

        reader_->windowAddress = start;
        reader_->windowSize = static_cast<size_t>(reader_->block->bytesRead);
        reader_->windowBytes = reader_->block->buffer;
        return true;
    }

    return false;
}

// Ecriture servie par le lecteur injecte : le memcpy se fait DANS le processus cible, la ou
// l'anti-triche laisse agir le jeu lui-meme, alors que WriteProcessMemory externe se fait
// jeter (err 5). Une page en lecture seule est temporairement rendue accessible cote lecteur.
bool Memory::readerWrite(uint64_t address, const void* buffer, size_t size) const {
    if (!reader_ || !reader_->block || !reader_->request || !reader_->response)
        return false;

    std::lock_guard<std::mutex> guard(reader_->mutex);
    const uint8_t* src = static_cast<const uint8_t*>(buffer);
    size_t done = 0;
    while (done < size) {
        const size_t chunk = std::min(size - done, sizeof(reader_->block->buffer));
        std::memcpy(reader_->block->buffer, src + done, chunk);
        reader_->block->isWrite = 1;
        reader_->block->address = address + done;
        reader_->block->size = chunk;
        reader_->block->bytesRead = 0;
        const LONG id = InterlockedIncrement(&reader_->block->requestId);
        SetEvent(reader_->request);
        if (WaitForSingleObject(reader_->response, 1000) != WAIT_OBJECT_0 ||
            reader_->block->responseId != id || reader_->block->bytesRead != chunk) {
            reader_->block->isWrite = 0;
            return false;
        }
        done += chunk;
    }
    reader_->block->isWrite = 0;
    // La fenetre de lecture cachee pointait le meme buffer : son contenu vient d'etre ecrase.
    reader_->windowAddress = 0;
    reader_->windowSize = 0;
    return true;
}

bool Memory::readerRead(uint64_t address, void* buffer, size_t size) const {
    if (!reader_ || !reader_->block || !reader_->request || !reader_->response)
        return false;

    std::lock_guard<std::mutex> guard(reader_->mutex);
    size_t done = 0;
    while (done < size) {
        const uint64_t current = address + done;
        const size_t remaining = size - done;

        if (reader_->windowSize && current >= reader_->windowAddress &&
            current + remaining <= reader_->windowAddress + reader_->windowSize) {
            std::memcpy(static_cast<uint8_t*>(buffer) + done,
                        reader_->windowBytes + (current - reader_->windowAddress), remaining);
            done += remaining;
            continue;
        }

        if (!fetchWindow(current, remaining))
            return false;
    }
    return true;
}

// Base du module : psapi si permis, puis marche des regions, puis PEB (le premier module est
// toujours l'exe). Le module nomme est cherche partout dans la liste ; son absence ne retombe
// pas sur l'exe, sinon une signature de client.dll scannait le mauvais module sans rien dire.
uint64_t Memory::findBase(const std::string& moduleName) const {
    if (!handle_)
        return 0;

    HMODULE mods[512]{};
    DWORD needed = 0;
    if (EnumProcessModulesEx(handle_, mods, sizeof(mods), &needed, 0x03)) {
        const size_t count = std::min<size_t>(needed / sizeof(HMODULE), std::size(mods));

        if (moduleName.empty())
            return count > 0 ? reinterpret_cast<uint64_t>(mods[0]) : 0;

        for (size_t i = 0; i < count; ++i) {
            char found[MAX_PATH]{};
            if (GetModuleBaseNameA(handle_, mods[i], found, sizeof(found)) > 0 &&
                _stricmp(found, moduleName.c_str()) == 0)
                return reinterpret_cast<uint64_t>(mods[i]);
        }
        return 0;
    }

    // psapi passe par le PEB : inutilisable quand les lectures sont filtrees. Les regions et
    // leurs noms mappes restent lisibles, donc on cherche l'image par son nom de fichier.
    const auto query = ntQueryVm();
    if (query) {
        wchar_t expected[MAX_PATH]{};
        if (!moduleName.empty()) {
            swprintf_s(expected, L"%hs", moduleName.c_str());
        } else {
            DWORD length = MAX_PATH;
            if (QueryFullProcessImageNameW(handle_, 0, expected, &length)) {
                const wchar_t* slash = wcsrchr(expected, L'\\');
                if (slash)
                    wmemmove(expected, slash + 1, wcslen(slash + 1) + 1);
            } else {
                expected[0] = 0;
            }
        }

        uint64_t address = 0;
        for (int guard = 0; expected[0] && guard < 400000 && address < 0x7FFFFFFE0000ull; ++guard) {
            RegionBasic region{};
            SIZE_T size = 0;
            if (query(handle_, reinterpret_cast<const void*>(address), 0, &region, sizeof(region), &size) != 0) {
                address += 0x10000;
                continue;
            }

            if (region.type == MEM_IMAGE) {
                unsigned char text[0x800]{};
                // MemoryMappedFilenameInformation
                if (query(handle_, region.base, 2, text, sizeof(text), &size) == 0) {
                    const auto* mapped = reinterpret_cast<const MappedName*>(text);
                    const wchar_t* file = mapped->buffer;
                    const size_t length = mapped->length / sizeof(wchar_t);
                    const wchar_t* tail = file;
                    for (size_t i = 0; i < length; ++i) {
                        if (file[i] == L'\\')
                            tail = file + i + 1;
                    }
                    if (_wcsicmp(std::wstring(tail, length - static_cast<size_t>(tail - file)).c_str(), expected) == 0)
                        return reinterpret_cast<uint64_t>(region.base);
                }
            }

            const SIZE_T step = region.regionSize ? region.regionSize : 0x1000;
            address = reinterpret_cast<uint64_t>(region.base) + step;
        }
    }

    // Sans nom de module demande, le PEB reste un repli valable (premier maillon = l'exe).
    if (!moduleName.empty())
        return 0;

    auto queryProcess = ntQuery();
    if (!queryProcess)
        return 0;

    ProcessBasicInfo pbi{};
    if (queryProcess(handle_, 0, &pbi, sizeof(pbi), nullptr) != 0 || !pbi.peb)
        return 0;

    uint8_t peb[0x20]{};
    if (!read(reinterpret_cast<uint64_t>(pbi.peb), peb, sizeof(peb)))
        return 0;

    // PEB->Ldr->InMemoryOrderModuleList.Flink, puis DllBase du premier maillon.
    uint64_t ldr = 0;
    std::memcpy(&ldr, peb + 0x18, 8);
    uint64_t first = 0;
    if (ldr == 0 || !read(ldr + 0x10, &first, 8) || first == 0)
        return 0;

    uint8_t entry[0x40]{};
    if (!read(first, entry, sizeof(entry)))
        return 0;

    uint64_t dllBase = 0;
    std::memcpy(&dllBase, entry + 0x20, 8);
    return dllBase;
}

uint32_t Memory::moduleSizeOf(uint64_t moduleBase) const {
    uint8_t dos[0x40]{};
    if (!read(moduleBase, dos, sizeof(dos)))
        return 0x200000;

    int32_t lfanew = 0;
    std::memcpy(&lfanew, dos + 0x3C, 4);
    uint8_t nt[0x60]{};
    if (lfanew <= 0 || !read(moduleBase + static_cast<uint64_t>(lfanew), nt, sizeof(nt)))
        return 0x200000;

    uint32_t imageSize = 0;
    std::memcpy(&imageSize, nt + 0x50, 4);  // OptionalHeader.SizeOfImage
    return imageSize ? imageSize : 0x200000;
}

bool Memory::read(uint64_t address, void* buffer, size_t size) const {
    if (!handle_ || address == 0)
        return false;

    if (readerRead(address, buffer, size))
        return true;

    SIZE_T readBytes = 0;
    return ReadProcessMemory(handle_, reinterpret_cast<const void*>(address), buffer, size, &readBytes) &&
           readBytes == size;
}

uint64_t Memory::readPtr(uint64_t address) const {
    uint64_t value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
}

bool Memory::readPtrChecked(uint64_t address, uint64_t& out) const {
    out = 0;
    return read(address, &out, sizeof(out));
}

int Memory::readInt(uint64_t address) const {
    int value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
}

float Memory::readFloat(uint64_t address) const {
    float value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
}

bool Memory::write(uint64_t address, const void* buffer, size_t size) {
    if (!handle_ || !address || !buffer || size == 0)
        return false;
    // Le lecteur injecte passe ou WriteProcessMemory se fait refuser (err 5 : page protegee,
    // err 998 : page du module garde par l'anti-triche).
    if (readerWrite(address, buffer, size))
        return true;
    SIZE_T written = 0;
    const bool ok = WriteProcessMemory(handle_, reinterpret_cast<void*>(address), buffer, size, &written) && written == size;
    if (!ok)
        lastWriteError_ = writeGranted_ ? GetLastError() : 0;
    return ok;
}

bool Memory::writeFloat(uint64_t address, float value) {
    return write(address, &value, sizeof(value));
}

bool Memory::writeInt(uint64_t address, int value) {
    return write(address, &value, sizeof(value));
}

uint64_t Memory::scan(const std::vector<uint8_t>& pattern, const std::vector<uint8_t>& mask, size_t maxHits,
                      std::vector<uint64_t>* hits) const {
    std::vector<uint64_t> local;
    std::vector<uint64_t>& out = hits ? *hits : local;

    if (!attached() || pattern.empty())
        return 0;

    constexpr size_t Chunk = 4u << 20;
    std::vector<uint8_t> buffer(Chunk + pattern.size());

    for (uint64_t offset = 0; offset < size_; offset += Chunk) {
        const size_t size = static_cast<size_t>(std::min<uint64_t>(Chunk, size_ - offset));
        if (!read(base_ + offset, buffer.data(), size + pattern.size()))
            continue;

        for (size_t i = 0; i < size; ++i) {
            bool ok = true;
            for (size_t j = 0; j < pattern.size(); ++j) {
                if (mask[j] != 0 && buffer[i + j] != pattern[j]) {
                    ok = false;
                    break;
                }
            }
            if (!ok)
                continue;

            out.push_back(base_ + offset + i);
            if (out.size() >= maxHits)
                return out.front();
        }
    }

    return out.empty() ? 0 : out.front();
}

bool Memory::parseSignature(const std::string& sig, std::vector<uint8_t>& pattern, std::vector<uint8_t>& mask) {
    pattern.clear();
    mask.clear();

    size_t i = 0;
    while (i < sig.size()) {
        while (i < sig.size() && sig[i] == ' ')
            ++i;
        if (i >= sig.size())
            break;

        const size_t start = i;
        while (i < sig.size() && sig[i] != ' ')
            ++i;
        const std::string token = sig.substr(start, i - start);

        if (token == "?" || token == "??") {
            pattern.push_back(0);
            mask.push_back(0);
            continue;
        }

        char* end = nullptr;
        const long value = std::strtol(token.c_str(), &end, 16);
        if (end == token.c_str() || value < 0 || value > 0xFF)
            return false;

        pattern.push_back(static_cast<uint8_t>(value));
        mask.push_back(0xFF);
    }
    return !pattern.empty();
}

uint64_t Memory::resolveRip(uint64_t instruction, int length, int dispOffset) const {
    int32_t disp = 0;
    if (!read(instruction + static_cast<uint64_t>(dispOffset), &disp, sizeof(disp)))
        return 0;
    return instruction + static_cast<uint64_t>(length) + static_cast<uint64_t>(static_cast<int64_t>(disp));
}

}  // namespace nr
