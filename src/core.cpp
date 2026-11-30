#include "core.h"

#include <algorithm>
#include <climits>
#include <cmath>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <fstream>
#include <mutex>
#include <sstream>
#include <thread>

#include <dwmapi.h>
#include <mmsystem.h>

#pragma comment(lib, "dwmapi.lib")
#pragma comment(lib, "winmm.lib")

namespace nr {

// ---------- Horloge ----------

static const int64_t g_freq = [] {
    LARGE_INTEGER f{};
    QueryPerformanceFrequency(&f);
    return f.QuadPart ? f.QuadPart : 1;
}();

int64_t nowTicks() {
    LARGE_INTEGER t{};
    QueryPerformanceCounter(&t);
    return t.QuadPart;
}

int64_t ticksOf(double ms) {
    return static_cast<int64_t>(ms * static_cast<double>(g_freq) / 1000.0 + 0.5);
}

double msOf(int64_t ticks) {
    return static_cast<double>(ticks) * 1000.0 / static_cast<double>(g_freq);
}

// Deux threads l'utilisent (aim et rafale) : la resolution se compte, sinon le premier
// highResTimer(false) rendait les 15,6 ms a un thread qui travaillait encore.
void highResTimer(bool on) {
    static std::mutex gate;
    static int refs = 0;

    std::lock_guard<std::mutex> lock(gate);
    if (on) {
        if (refs++ == 0)
            timeBeginPeriod(1);
    } else if (refs > 0 && --refs == 0) {
        timeEndPeriod(1);
    }
}

// Un appui plus court qu'une image tombe entre deux echantillons du jeu et n'est jamais vu.
double frameMs() {
    static double cached = 1000.0 / 60.0;
    static int64_t measuredAt = 0;

    const int64_t t = nowTicks();
    if (measuredAt != 0 && t - measuredAt < ticksOf(1000))
        return cached;

    measuredAt = t;
    DWM_TIMING_INFO info{};
    info.cbSize = sizeof(info);
    if (SUCCEEDED(DwmGetCompositionTimingInfo(nullptr, &info)) && info.rateRefresh.uiNumerator > 0 &&
        info.rateRefresh.uiDenominator > 0) {
        const double hz = static_cast<double>(info.rateRefresh.uiNumerator) / static_cast<double>(info.rateRefresh.uiDenominator);
        if (hz >= 20 && hz <= 500)
            cached = 1000.0 / hz;
    }
    return cached;
}

void waitUntil(int64_t deadline) {
    for (;;) {
        const int64_t left = deadline - nowTicks();
        if (left <= 0)
            return;

        const double leftMs = msOf(left);
        if (leftMs > 20.0)
            Sleep(static_cast<DWORD>(leftMs - 16.0));
        else
            YieldProcessor();
    }
}

// ---------- INI ----------

static std::string lower(std::string s) {
    for (char& c : s)
        c = static_cast<char>(::tolower(static_cast<unsigned char>(c)));
    return s;
}

static std::string trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t\r\n");
    if (a == std::string::npos)
        return {};
    size_t b = s.find_last_not_of(" \t\r\n");
    return s.substr(a, b - a + 1);
}

Ini parseIni(const std::string& text) {
    Ini ini;
    std::string current;
    std::istringstream in(text);
    std::string raw;

    while (std::getline(in, raw)) {
        const std::string line = trim(raw);
        if (line.empty() || line[0] == ';' || line[0] == '#')
            continue;

        if (line.front() == '[') {
            const size_t close = line.find(']');
            if (close != std::string::npos) {
                current = lower(trim(line.substr(1, close - 1)));
                ini.sections[current];
            }
            continue;
        }

        const size_t eq = line.find('=');
        if (current.empty() || eq == std::string::npos || eq == 0)
            continue;

        ini.sections[current].kv[lower(trim(line.substr(0, eq)))] = trim(line.substr(eq + 1));
    }
    return ini;
}

bool Ini::has(const char* section, const char* key) const {
    auto s = sections.find(lower(section));
    return s != sections.end() && s->second.kv.count(lower(key)) > 0;
}

std::string Ini::str(const char* section, const char* key, const std::string& fallback) const {
    auto s = sections.find(lower(section));
    if (s == sections.end())
        return fallback;
    auto it = s->second.kv.find(lower(key));
    return it == s->second.kv.end() ? fallback : it->second;
}

double Ini::num(const char* section, const char* key, double fallback) const {
    const std::string raw = trim(str(section, key, ""));
    if (raw.empty())
        return fallback;

    // Codes de touche ecrits en hexa dans l'INI.
    if (raw.size() > 2 && raw[0] == '0' && (raw[1] == 'x' || raw[1] == 'X'))
        return static_cast<double>(std::strtoll(raw.c_str() + 2, nullptr, 16));

    std::string normalised = raw;
    std::replace(normalised.begin(), normalised.end(), ',', '.');
    char* end = nullptr;
    const double v = std::strtod(normalised.c_str(), &end);
    return end != normalised.c_str() ? v : fallback;
}

uint64_t Ini::hex(const char* section, const char* key, uint64_t fallback) const {
    const std::string raw = trim(str(section, key, ""));
    if (raw.empty())
        return fallback;
    return static_cast<uint64_t>(std::strtoull(raw.c_str(), nullptr, 0));
}

std::string exeDir() {
    char path[MAX_PATH * 4]{};
    GetModuleFileNameA(nullptr, path, static_cast<DWORD>(sizeof(path)));
    std::string full(path);
    const size_t slash = full.find_last_of("\\/");
    return slash == std::string::npos ? full : full.substr(0, slash);
}

std::string iniPath() {
    return exeDir() + "\\hidagent.ini";
}

static bool readTextFile(const std::string& path, std::string& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f)
        return false;
    std::ostringstream ss;
    ss << f.rdbuf();
    out = ss.str();
    return true;
}

static void writeTextFile(const std::string& path, const std::string& text) {
    std::ofstream f(path, std::ios::binary | std::ios::trunc);
    if (f)
        f << text;
}

// ---------- Journal ----------

namespace {
constexpr uint64_t MaxLogBytes = 8 * 1024 * 1024;
std::mutex g_logMutex;
std::condition_variable g_logCv;
std::deque<std::string> g_logQueue;
std::thread g_logThread;
bool g_logStop = false;

void logWorker() {
    const std::string path = exeDir() + "\\hidagent.log";
    for (;;) {
        std::string line;
        {
            std::unique_lock<std::mutex> lock(g_logMutex);
            g_logCv.wait(lock, [] { return g_logStop || !g_logQueue.empty(); });
            if (g_logQueue.empty() && g_logStop)
                return;
            line = std::move(g_logQueue.front());
            g_logQueue.pop_front();
        }

        WIN32_FILE_ATTRIBUTE_DATA attr{};
        if (GetFileAttributesExA(path.c_str(), GetFileExInfoStandard, &attr) &&
            (static_cast<uint64_t>(attr.nFileSizeHigh) << 32 | attr.nFileSizeLow) > MaxLogBytes) {
            writeTextFile(path, "");
        }

        if (FILE* f = std::fopen(path.c_str(), "ab")) {
            std::fwrite(line.c_str(), 1, line.size(), f);
            std::fputc('\n', f);
            std::fclose(f);
        }
    }
}
}  // namespace

void logLine(const std::string& line) {
    SYSTEMTIME st{};
    GetLocalTime(&st);

    char stamp[24];
    std::snprintf(stamp, sizeof(stamp), "%02u:%02u:%02u.%03u ", st.wHour, st.wMinute, st.wSecond, st.wMilliseconds);

    {
        std::lock_guard<std::mutex> lock(g_logMutex);
        if (g_logQueue.size() > 4096)
            return;
        g_logQueue.emplace_back(std::string(stamp) + line);
        if (!g_logThread.joinable())
            g_logThread = std::thread(logWorker);
    }
    g_logCv.notify_one();
}

void logShutdown() {
    {
        std::lock_guard<std::mutex> lock(g_logMutex);
        g_logStop = true;
    }
    g_logCv.notify_one();
    if (g_logThread.joinable())
        g_logThread.join();
}

// ---------- Profils ----------

void loadProfile(Settings& s, Offsets& o, const std::string& path) {
    std::string text;
    if (!readTextFile(path, text)) {
        saveProfile(s, o, path);
        return;
    }

    const Ini ini = parseIni(text);

    s.cps = std::clamp(static_cast<int>(ini.num("Multitap", "cps", s.cps)), 1, 100);
    s.scale = std::clamp(static_cast<int>(ini.num("Multitap", "scale", s.scale)), 0, 300);
    s.jitter = std::clamp(static_cast<int>(ini.num("Multitap", "jitter", s.jitter)), 0, Settings::JitterMax);
    s.fireTrigger = std::clamp(static_cast<int>(ini.num("Multitap", "firetrigger", s.fireTrigger)), 1, 3);
    s.enabled = ini.num("Multitap", "enabled", 1) != 0;
    s.useCps = ini.num("Multitap", "usecps", 1) != 0;
    s.useScale = ini.num("Multitap", "usescale", 1) != 0;
    s.useAim = ini.num("Multitap", "useaim", 0) != 0;
    s.aimZone = std::clamp(static_cast<int>(ini.num("Multitap", "aimzone", s.aimZone)), 60, 400);
    s.aimSpeed = std::clamp(static_cast<int>(ini.num("Multitap", "aimspeed", s.aimSpeed)), 5, 100);
    s.aimDeadzone = std::clamp(static_cast<int>(ini.num("Multitap", "aimdeadzone", s.aimDeadzone)), 0, 30);
    s.aimTolerance = std::clamp(static_cast<int>(ini.num("Multitap", "aimtolerance", s.aimTolerance)), 0, 120);
    s.aimMinW = std::clamp(static_cast<int>(ini.num("Multitap", "aimminw", s.aimMinW)), 2, 400);
    s.aimMaxW = std::clamp(static_cast<int>(ini.num("Multitap", "aimmaxw", s.aimMaxW)), 10, 800);
    s.aimMinH = std::clamp(static_cast<int>(ini.num("Multitap", "aimminh", s.aimMinH)), 2, 400);
    s.aimMaxH = std::clamp(static_cast<int>(ini.num("Multitap", "aimmaxh", s.aimMaxH)), 3, 800);
    s.aimFill = std::clamp(static_cast<int>(ini.num("Multitap", "aimfill", s.aimFill)), 1, 100);
    s.aimOffset = std::clamp(static_cast<int>(ini.num("Multitap", "aimoffset", s.aimOffset)), -80, 80);
    s.aimFps = static_cast<int>(ini.num("Multitap", "aimfps", 0));
    s.aimFps = s.aimFps <= 0 ? 0 : std::clamp(s.aimFps, 20, 360);
    s.showZone = ini.num("Multitap", "showzone", 0) != 0;
    s.aimTrigger = std::clamp(static_cast<int>(ini.num("Multitap", "aimtrigger", s.aimTrigger)), 1, 4);
    s.aimKey = std::clamp(static_cast<int>(ini.num("Multitap", "aimkey", s.aimKey)), 1, 254);

    s.recoil.down = std::max(0.0, ini.num("Multitap", "down", s.recoil.down));
    s.recoil.right = ini.num("Multitap", "right", s.recoil.right);
    s.recoil.left = ini.num("Multitap", "left", s.recoil.left);
    s.recoil.sway = std::max(1, static_cast<int>(ini.num("Multitap", "sway", s.recoil.sway)));

    s.weaponDown.clear();
    const auto weaponSection = ini.sections.find("weaponrecoil");
    if (weaponSection != ini.sections.end()) {
        for (const auto& [key, rawValue] : weaponSection->second.kv) {
            char* idEnd = nullptr;
            const long id = std::strtol(key.c_str(), &idEnd, 10);
            std::string value = rawValue;
            std::replace(value.begin(), value.end(), ',', '.');
            char* valueEnd = nullptr;
            const double down = std::strtod(value.c_str(), &valueEnd);
            if (idEnd != key.c_str() && *idEnd == '\0' && id > 0 && id <= INT_MAX &&
                valueEnd != value.c_str() && *valueEnd == '\0' && std::isfinite(down) && down >= 0 && down <= 100)
                s.weaponDown[static_cast<int>(id)] = down;
        }
    }

    o.process = ini.str("Memory", "process", o.process);
    o.module = ini.str("Memory", "module", o.module);
    o.gworldSig = ini.str("Memory", "gworldsig", o.gworldSig);
    o.owningGameInstance = ini.hex("Memory", "owninggameinstance", o.owningGameInstance);
    o.localPlayers = ini.hex("Memory", "localplayers", o.localPlayers);
    o.playerController = ini.hex("Memory", "playercontroller", o.playerController);
    o.playerCameraManager = ini.hex("Memory", "playercameramanager", o.playerCameraManager);
    o.cameraCache = ini.hex("Memory", "cameracache", o.cameraCache);
    o.povRotation = ini.hex("Memory", "povrotation", o.povRotation);
    o.povFov = ini.hex("Memory", "povfov", o.povFov);
    o.viewMatrix = ini.hex("Memory", "viewmatrix", o.viewMatrix);
    o.persistentLevel = ini.hex("Memory", "persistentlevel", o.persistentLevel);
    o.actors = ini.hex("Memory", "actors", o.actors);
    // Un stride a 0 (INI edite a la main) ferait lire cent fois le meme acteur.
    o.actorStride = ini.hex("Memory", "actorstride", o.actorStride);
    if (o.actorStride == 0)
        o.actorStride = 8;
    o.rootComponent = ini.hex("Memory", "rootcomponent", o.rootComponent);
    o.relativeLocation = ini.hex("Memory", "relativelocation", o.relativeLocation);
    o.controller = ini.hex("Memory", "controller", o.controller);
    o.playerState = ini.hex("Memory", "playerstate", o.playerState);
    o.statComponent = ini.hex("Memory", "statcomponent", o.statComponent);
    o.teamId = ini.hex("Memory", "teamid", o.teamId);
    o.localPawn = ini.hex("Memory", "localpawn", o.localPawn);
    o.maxDistance = ini.num("Memory", "maxdistance", o.maxDistance);
    o.useTeamFilter = ini.num("Memory", "useteamfilter", 1) != 0;

    const Offsets current;
    if (o.process == "SolarlandClient-Win64-Shipping" && o.module.empty() &&
        o.gworldSig == "48 8B 05 ? ? ? ? 48 8B 88 ? ? ? ? 48 85 C9" &&
        o.owningGameInstance == 0x1B8 && o.playerCameraManager == 0x478 && o.cameraCache == 0x440 &&
        o.rootComponent == 0x130 && o.relativeLocation == 0x11C && o.controller == 0x298 &&
        ini.hex("Memory", "playerstate", 0x240) == 0x240 && o.teamId == 0x2A0 && o.localPawn == 0x2D8) {
        o.gworldSig = current.gworldSig;
        o.owningGameInstance = current.owningGameInstance;
        o.playerCameraManager = current.playerCameraManager;
        o.cameraCache = current.cameraCache;
        o.rootComponent = current.rootComponent;
        o.relativeLocation = current.relativeLocation;
        o.controller = current.controller;
        o.playerState = current.playerState;
        o.statComponent = current.statComponent;
        o.teamId = current.teamId;
        o.localPawn = current.localPawn;
    } else if (o.process == current.process && o.gworldSig == current.gworldSig &&
               !ini.has("Memory", "statcomponent") && o.teamId == 0xDE8) {
        o.teamId = current.teamId;
    }
    if (o.process == current.process && o.module.empty() && o.gworldSig == current.gworldSig) {
        if (o.cameraCache == 0x360)
            o.cameraCache = current.cameraCache;
        if (o.povFov == 0x18)
            o.povFov = current.povFov;
    }
}

static std::string hexOf(uint64_t v) {
    char buf[32];
    std::snprintf(buf, sizeof(buf), "0x%llX", static_cast<unsigned long long>(v));
    return buf;
}

static std::string numOf(double v) {
    char buf[64];
    std::snprintf(buf, sizeof(buf), "%.3f", v);
    std::string s(buf);
    while (s.size() > 1 && s.back() == '0')
        s.pop_back();
    if (!s.empty() && s.back() == '.')
        s.pop_back();
    return s;
}

void saveProfile(const Settings& s, const Offsets& o, const std::string& path) {
    std::ostringstream out;
    out << "[Multitap]\n";
    out << "cps=" << std::clamp(s.cps, 1, 100) << "\n";
    out << "scale=" << std::clamp(s.scale, 0, 300) << "\n";
    out << "jitter=" << std::clamp(s.jitter, 0, Settings::JitterMax) << "\n";
    out << "firetrigger=" << std::clamp(s.fireTrigger, 1, 3) << "\n";
    out << "enabled=" << (s.enabled ? 1 : 0) << "\n";
    out << "usecps=" << (s.useCps ? 1 : 0) << "\n";
    out << "usescale=" << (s.useScale ? 1 : 0) << "\n";
    out << "useaim=" << (s.useAim ? 1 : 0) << "\n";
    out << "aimzone=" << s.aimZone << "\n";
    out << "aimspeed=" << s.aimSpeed << "\n";
    out << "aimdeadzone=" << s.aimDeadzone << "\n";
    out << "aimtolerance=" << s.aimTolerance << "\n";
    out << "aimminw=" << s.aimMinW << "\n";
    out << "aimmaxw=" << s.aimMaxW << "\n";
    out << "aimminh=" << s.aimMinH << "\n";
    out << "aimmaxh=" << s.aimMaxH << "\n";
    out << "aimfill=" << s.aimFill << "\n";
    out << "aimoffset=" << s.aimOffset << "\n";
    out << "aimfps=" << s.aimFps << "\n";
    out << "showzone=" << (s.showZone ? 1 : 0) << "\n";
    out << "aimtrigger=" << s.aimTrigger << "\n";
    {
        char key[8];
        std::snprintf(key, sizeof(key), "0x%02X", s.aimKey);
        out << "aimkey=" << key << "\n";
    }
    out << "down=" << numOf(s.recoil.down) << "\n";
    out << "right=" << numOf(s.recoil.right) << "\n";
    out << "left=" << numOf(s.recoil.left) << "\n";
    out << "sway=" << s.recoil.sway << "\n";
    out << "\n";
    if (!s.weaponDown.empty()) {
        out << "[WeaponRecoil]\n";
        for (const auto& [id, down] : s.weaponDown)
            if (id > 0 && std::isfinite(down) && down >= 0 && down <= 100)
                out << id << "=" << numOf(down) << "\n";
        out << "\n";
    }
    out << "; --- Lecture memoire (aim assist) : offsets dependants de la version du jeu ---\n";
    out << "; Tout est en lecture seule, rien n'est ecrit dans le jeu.\n";
    out << "[Memory]\n";
    out << "process=" << o.process << "\n";
    out << "module=" << o.module << "\n";
    out << "gworldsig=" << o.gworldSig << "\n";
    out << "owninggameinstance=" << hexOf(o.owningGameInstance) << "\n";
    out << "localplayers=" << hexOf(o.localPlayers) << "\n";
    out << "playercontroller=" << hexOf(o.playerController) << "\n";
    out << "playercameramanager=" << hexOf(o.playerCameraManager) << "\n";
    out << "cameracache=" << hexOf(o.cameraCache) << "\n";
    out << "povrotation=" << hexOf(o.povRotation) << "\n";
    out << "povfov=" << hexOf(o.povFov) << "\n";
    out << "viewmatrix=" << hexOf(o.viewMatrix) << "\n";
    out << "persistentlevel=" << hexOf(o.persistentLevel) << "\n";
    out << "actors=" << hexOf(o.actors) << "\n";
    out << "actorstride=" << hexOf(o.actorStride) << "\n";
    out << "rootcomponent=" << hexOf(o.rootComponent) << "\n";
    out << "relativelocation=" << hexOf(o.relativeLocation) << "\n";
    out << "controller=" << hexOf(o.controller) << "\n";
    out << "playerstate=" << hexOf(o.playerState) << "\n";
    out << "statcomponent=" << hexOf(o.statComponent) << "\n";
    out << "teamid=" << hexOf(o.teamId) << "\n";
    out << "localpawn=" << hexOf(o.localPawn) << "\n";
    out << "maxdistance=" << numOf(o.maxDistance) << "\n";
    out << "useteamfilter=" << (o.useTeamFilter ? 1 : 0) << "\n";

    writeTextFile(path, out.str());
}

}  // namespace nr
