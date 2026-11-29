#include "memory.h"

#include <psapi.h>
#include <tlhelp32.h>

#include <algorithm>
#include <cstdlib>
#include <cstring>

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

NtQueryInformationProcessFn ntQuery() {
    static NtQueryInformationProcessFn fn = [] {
        HMODULE nt = GetModuleHandleA("ntdll.dll");
        return nt ? reinterpret_cast<NtQueryInformationProcessFn>(
                        reinterpret_cast<void*>(GetProcAddress(nt, "NtQueryInformationProcess")))
                  : nullptr;
    }();
    return fn;
}

bool startsWithNoCase(const std::string& value, const std::string& prefix) {
    if (value.size() < prefix.size())
        return false;
    return _strnicmp(value.c_str(), prefix.c_str(), prefix.size()) == 0;
}

}  // namespace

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

    handle_ = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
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
    return size_ > 0;
}

void Memory::detach() {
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

// Base du module : psapi si permis, sinon PEB (le premier module est toujours l'exe).
// Le module nomme est cherche partout dans la liste ; son absence ne retombe pas sur l'exe,
// sinon une signature de client.dll scannait le mauvais module sans rien dire.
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
    }

    // Sans nom de module demande, le PEB reste un repli valable (premier maillon = l'exe).
    if (!moduleName.empty())
        return 0;

    auto query = ntQuery();
    if (!query)
        return 0;

    ProcessBasicInfo pbi{};
    if (query(handle_, 0, &pbi, sizeof(pbi), nullptr) != 0 || !pbi.peb)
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

    SIZE_T readBytes = 0;
    return ReadProcessMemory(handle_, reinterpret_cast<const void*>(address), buffer, size, &readBytes) &&
           readBytes == size;
}

uint64_t Memory::readPtr(uint64_t address) const {
    uint64_t value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
}

int Memory::readInt(uint64_t address) const {
    int value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
}

double Memory::readDouble(uint64_t address) const {
    double value = 0;
    return read(address, &value, sizeof(value)) ? value : 0;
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
