#include "target.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <limits>

namespace nr {

namespace {
// Un pointeur plausible : dans l'espace utilisateur, aligne, hors petites valeurs.
bool plausible(uint64_t p);
}

bool worldToScreen(const Matrix4x4& matrix, double x, double y, double z, Pt2& out) {
    const float fx = static_cast<float>(x);
    const float fy = static_cast<float>(y);
    const float fz = static_cast<float>(z);

    const float w = matrix.m[3][0] * fx + matrix.m[3][1] * fy + matrix.m[3][2] * fz + matrix.m[3][3];
    if (w < 0.01f)
        return false;  // derriere la camera

    const float invW = 1.0f / w;
    const float px = (matrix.m[0][0] * fx + matrix.m[0][1] * fy + matrix.m[0][2] * fz + matrix.m[0][3]) * invW;
    const float py = (matrix.m[1][0] * fx + matrix.m[1][1] * fy + matrix.m[1][2] * fz + matrix.m[1][3]) * invW;

    const float screenWidth = static_cast<float>(GetSystemMetrics(SM_CXSCREEN));
    const float screenHeight = static_cast<float>(GetSystemMetrics(SM_CYSCREEN));

    out.x = (screenWidth / 2.0f) * (1.0f + px);
    out.y = (screenHeight / 2.0f) * (1.0f - py);
    return true;
}

namespace {
double normaliseDeg(double deg) {
    while (deg > 180) deg -= 360;
    while (deg < -180) deg += 360;
    return deg;
}
}  // namespace

MemoryTarget::MemoryTarget(const Offsets& offsets) : offsets_(offsets) {}

std::string MemoryTarget::recoilTrace(int* activeWeaponId, uint64_t* spreadOut, int32_t* clipAmmoOut,
                                       uint64_t* weaponOut) {
    if (activeWeaponId)
        *activeWeaponId = 0;
    if (spreadOut)
        *spreadOut = 0;
    if (clipAmmoOut)
        *clipAmmoOut = -1;
    if (weaponOut)
        *weaponOut = 0;
    if (!mem_.attached())
        return "etape=attache erreur=" + (mem_.lastError().empty() ? "processus_termine" : mem_.lastError());
    if (offsets_.process.find("SolarlandClient-Win64-Shipping") == std::string::npos)
        return "etape=jeu_non_Farlight";

    auto missing = [](const char* stage, uint64_t parent) {
        char line[128];
        std::snprintf(line, sizeof(line), "etape=%s parent=0x%llX", stage,
                      static_cast<unsigned long long>(parent));
        if (logDue("trace_ko", 1000))
            logLine(std::string("diag trace motif=absent detail=") + line);
        return std::string(line);
    };

    const uint64_t w = world();
    if (w == 0)
        return gWorldSlot_ == 0 ? "etape=signature_gworld" : "etape=gworld";
    const uint64_t gi = mem_.readPtr(w + offsets_.owningGameInstance);
    if (gi == 0)
        return missing("game_instance", w);
    const uint64_t players = mem_.readPtr(gi + offsets_.localPlayers);
    if (players == 0)
        return missing("local_players", gi);
    const uint64_t localPlayer = mem_.readPtr(players);
    if (localPlayer == 0)
        return missing("local_player", players);
    const uint64_t pc = mem_.readPtr(localPlayer + offsets_.playerController);
    if (pc == 0)
        return missing("player_controller", localPlayer);
    const uint64_t pawn = mem_.readPtr(pc + offsets_.localPawn);
    if (pawn == 0)
        return missing("pawn", pc);

    const uint64_t config = mem_.readPtr(gi + 0x758);
    (void)config;
    const uint64_t weaponSystem = mem_.readPtr(pawn + 0x3E68);
    if (weaponSystem == 0)
        return missing("weapon_system", pawn);

    uint8_t state[2]{};
    if (!mem_.read(weaponSystem + 0x272, state, sizeof(state)))
        return missing("weapon_state_read", weaponSystem);
    // Le duo 0x258/0x264 est une paire de mains : la vuree est celle dont l'octet d'etat vaut 1.
    // L'ancienne priorite au premier octet non nul laissait suivre l'arme rangee (clip fige a 24
    // pendant que l'autre main tirait), d'ou zero coup detecte et zero correction.
    uint64_t handle = 0;
    if (state[0] == 1)
        handle = weaponSystem + 0x258;
    else if (state[1] == 1)
        handle = weaponSystem + 0x264;
    else if (state[0] != 0)
        handle = weaponSystem + 0x258;
    else if (state[1] != 0)
        handle = weaponSystem + 0x264;
    if (handle == 0) {
        char line[160];
        std::snprintf(line, sizeof(line), "etape=weapon_unavailable system=0x%llX state=%u,%u",
                      static_cast<unsigned long long>(weaponSystem), state[0], state[1]);
        if (logDue("trace_arme_indispo", 1000))
            logLine(std::string("diag trace motif=arme_indisponible detail=") + line);
        return line;
    }

    int32_t weak[2]{};
    if (!mem_.read(handle, weak, sizeof(weak)))
        return missing("weak_handle_read", handle);
    int32_t count = 0;
    if (!mem_.read(mem_.base() + 0xBB4782C, &count, sizeof(count)))
        return missing("object_count_read", mem_.base() + 0xBB4782C);
    if (weak[0] < 0 || weak[1] == 0 || count <= 0 || count > 16000000 || weak[0] >= count) {
        char line[160];
        std::snprintf(line, sizeof(line), "etape=weak_handle_invalid index=%d serial=%d objects=%d",
                      weak[0], weak[1], count);
        if (logDue("trace_weak_invalide", 1000))
            logLine(std::string("diag trace motif=weak_handle_invalide detail=") + line);
        return line;
    }

    const uint64_t chunks = mem_.readPtr(mem_.base() + 0xBB47818);
    if (chunks == 0)
        return missing("object_chunks", mem_.base() + 0xBB47818);
    const uint64_t chunk = mem_.readPtr(chunks + (static_cast<uint32_t>(weak[0]) >> 16) * 8);
    if (chunk == 0)
        return missing("object_chunk", chunks);
    const uint64_t entry = chunk + (static_cast<uint32_t>(weak[0]) & 0xFFFF) * 0x18;
    uint64_t weapon = 0;
    uint32_t flags = 0;
    int32_t serial = 0;
    if (!mem_.read(entry, &weapon, sizeof(weapon)) ||
        !mem_.read(entry + 8, &flags, sizeof(flags)) ||
        !mem_.read(entry + 0x10, &serial, sizeof(serial)))
        return missing("object_entry_read", entry);
    if (weapon == 0 || serial != weak[1] || (flags & 0x30000000) != 0)
        return missing("object_entry_stale", entry);
    if (weaponOut)
        *weaponOut = weapon;

    int32_t weaponId = 0;
    if (!mem_.read(weapon + 0x500, &weaponId, sizeof(weaponId)))
        return missing("weapon_id_read", weapon);
    if (activeWeaponId && weaponId > 0)
        *activeWeaponId = weaponId;
    int32_t clipAmmo = -1;
    mem_.read(weapon + 0x570, &clipAmmo, sizeof(clipAmmo));
    // Diagnostic periodique : clip et etat des deux mains. Un clip fige pendant un tir reel
    // veut dire que le handle suit la mauvaise main ou une instance morte — cette ligne
    // tranchera (state change-t-il ? clip bouge-t-il ? l'arme est-elle toujours la bonne ?).
    if (logDue("diag_clip", 2000)) {
        // L'autre main en parall ele : si son clip bouge pendant que le choix reste fige, la
        // selection de main est encore mauvaise — la ligne le dit sans recompiler.
        const uint64_t otherHandle = (handle == weaponSystem + 0x258) ? weaponSystem + 0x264
                                                                      : weaponSystem + 0x258;
        int32_t otherClip = -1;
        int32_t otherWeak[2]{};
        if (mem_.read(otherHandle, otherWeak, sizeof(otherWeak)) && otherWeak[0] >= 0 &&
            otherWeak[0] < count && otherWeak[1] != 0) {
            const uint64_t otherChunk = mem_.readPtr(chunks + (static_cast<uint32_t>(otherWeak[0]) >> 16) * 8);
            const uint64_t otherEntry = otherChunk + (static_cast<uint32_t>(otherWeak[0]) & 0xFFFF) * 0x18;
            uint64_t otherWeapon = 0;
            uint32_t otherFlags = 0;
            int32_t otherSerial = 0;
            if (mem_.read(otherEntry, &otherWeapon, sizeof(otherWeapon)) &&
                mem_.read(otherEntry + 8, &otherFlags, sizeof(otherFlags)) &&
                mem_.read(otherEntry + 0x10, &otherSerial, sizeof(otherSerial)) &&
                otherWeapon != 0 && otherSerial == otherWeak[1] && (otherFlags & 0x30000000) == 0)
                mem_.read(otherWeapon + 0x570, &otherClip, sizeof(otherClip));
        }
        char line[320];
        std::snprintf(line, sizeof(line),
                      "diag clip arme=0x%llX id=%d clip=%d autre_clip=%d handle=%s state=%u,%u",
                      static_cast<unsigned long long>(weapon), weaponId, clipAmmo, otherClip,
                      handle == weaponSystem + 0x258 ? "A" : "B",
                      static_cast<unsigned>(state[0]), static_cast<unsigned>(state[1]));
        logLine(line);
    }
    if (clipAmmoOut)
        *clipAmmoOut = clipAmmo;
    const uint64_t spread = mem_.readPtr(weapon + 0x3AB0);
    if (spreadOut)
        *spreadOut = spread;
    if (spread == 0)
        return missing("spread_and_recoil", weapon);
    const uint64_t hip = mem_.readPtr(spread + 0x38);
    const uint64_t ads = mem_.readPtr(spread + 0x40);
    const uint64_t recovery = mem_.readPtr(spread + 0x48);
    // UWeaponSpreadAndRecoil = 0xC8 octets : spread+0xD8 lit hors objet (0x36FFFFFFFF dans les logs).
    constexpr uint64_t recoilTable = 0; // pas de pointeur dans cette structure, diagnostic retire
    float hipTiming = 0.0f, hipTime = 0.0f, hipMag = 0.0f, hipRise = 0.0f, hipDt = 0.0f;
    if (hip != 0) {
        mem_.read(hip + 0x50, &hipTiming, sizeof(hipTiming));
        mem_.read(hip + 0x54, &hipTime, sizeof(hipTime));
        mem_.read(hip + 0x58, &hipMag, sizeof(hipMag));
        mem_.read(hip + 0x5C, &hipRise, sizeof(hipRise));
        mem_.read(hip + 0xC4, &hipDt, sizeof(hipDt));
    }
    // La zone 0x30..0x5F du runtime est opaque dans le dump : on la dresse en floats pendant
    // le tir ; le champ qui progresse coup par coup est le VertRecoilScale vivant.
    if (hip != 0 && logDue("rt_dump", 500)) {
        float rt[14]{};
        if (mem_.read(hip + 0x28, rt, sizeof(rt))) {
            char dump[320];
            std::snprintf(dump, sizeof(dump),
                          "diag rt hip=0x%llX f28=%.4f f2c=%.4f f30=%.4f f34=%.4f f38=%.4f f3c=%.4f f40=%.4f f44=%.4f f48=%.4f f4c=%.4f f50=%.4f f54=%.4f f58=%.4f f5c=%.4f",
                          static_cast<unsigned long long>(hip), rt[0], rt[1], rt[2], rt[3], rt[4], rt[5],
                          rt[6], rt[7], rt[8], rt[9], rt[10], rt[11], rt[12], rt[13]);
            logLine(dump);
        }
        // La zone opaque 0x58..0xC7 de UWeaponSpreadAndRecoil (0x70 octets, taille totale 0xC8)
        // est la seule place ou le composant peut garder son etat courant : on la dresse aussi.
        float sp[28]{};
        if (mem_.read(spread + 0x58, sp, sizeof(sp))) {
            char dump[480];
            std::snprintf(dump, sizeof(dump),
                          "diag rt spread=0x%llX s58=%.4f s5c=%.4f s60=%.4f s64=%.4f s68=%.4f s6c=%.4f "
                          "s70=%.4f s74=%.4f s78=%.4f s7c=%.4f s80=%.4f s84=%.4f s88=%.4f s8c=%.4f "
                          "s90=%.4f s94=%.4f s98=%.4f s9c=%.4f sa0=%.4f sa4=%.4f sa8=%.4f sac=%.4f "
                          "sb0=%.4f sb4=%.4f sb8=%.4f sbc=%.4f sc0=%.4f sc4=%.4f",
                          static_cast<unsigned long long>(spread), sp[0], sp[1], sp[2], sp[3], sp[4], sp[5],
                          sp[6], sp[7], sp[8], sp[9], sp[10], sp[11], sp[12], sp[13], sp[14], sp[15],
                          sp[16], sp[17], sp[18], sp[19], sp[20], sp[21], sp[22], sp[23], sp[24], sp[25],
                          sp[26], sp[27]);
            logLine(dump);
        }
        float rr[14]{};
        if (recovery != 0 && mem_.read(recovery + 0x28, rr, sizeof(rr))) {
            char dump[320];
            std::snprintf(dump, sizeof(dump),
                          "diag rt rec=0x%llX f28=%.4f f2c=%.4f f30=%.4f f34=%.4f f38=%.4f f3c=%.4f f40=%.4f f44=%.4f f48=%.4f f4c=%.4f f50=%.4f f54=%.4f f58=%.4f f5c=%.4f",
                          static_cast<unsigned long long>(recovery), rr[0], rr[1], rr[2], rr[3], rr[4], rr[5],
                          rr[6], rr[7], rr[8], rr[9], rr[10], rr[11], rr[12], rr[13]);
            logLine(dump);
        }
        float ra[14]{};
        if (ads != 0 && mem_.read(ads + 0x28, ra, sizeof(ra))) {
            char dump[320];
            std::snprintf(dump, sizeof(dump),
                          "diag rt ads=0x%llX f28=%.4f f2c=%.4f f30=%.4f f34=%.4f f38=%.4f f3c=%.4f f40=%.4f f44=%.4f f48=%.4f f4c=%.4f f50=%.4f f54=%.4f f58=%.4f f5c=%.4f",
                          static_cast<unsigned long long>(ads), ra[0], ra[1], ra[2], ra[3], ra[4], ra[5],
                          ra[6], ra[7], ra[8], ra[9], ra[10], ra[11], ra[12], ra[13]);
            logLine(dump);
        }
    }
    char line[640];
    std::snprintf(line, sizeof(line),
                  "ok weaponId=%d weapon=0x%llX clip=%d spread=0x%llX hip=0x%llX ads=0x%llX recovery=0x%llX recoilTable=0x%llX "
                  "hipTiming=%.3f hipTime=%.3f hipMag=%.3f hipRise=%.3f hip_dt=%.3f",
                  weaponId, static_cast<unsigned long long>(weapon), clipAmmo, static_cast<unsigned long long>(spread),
                  static_cast<unsigned long long>(hip), static_cast<unsigned long long>(ads),
                  static_cast<unsigned long long>(recovery), static_cast<unsigned long long>(recoilTable),
                  hipTiming, hipTime, hipMag, hipRise, hipDt);
    if (logDue("trace_ok", 1000))
        logLine(std::string("diag trace motif=resolu detail=") + line);
    return line;
}

uint64_t MemoryTarget::world() {
    if (!mem_.attached()) {
        // Une tentative d'attache par seconde au plus, pour ne pas marteler le systeme.
        const int64_t now = nowTicks();
        if (now - lastAttachTry_ < ticksOf(1000))
            return 0;
        lastAttachTry_ = now;
        if (!mem_.attach(offsets_.process, offsets_.module)) {
            if (lastAttachError_ != mem_.lastError()) {
                lastAttachError_ = mem_.lastError();
                logLine("memoire attache=0 " + lastAttachError_);
            } else if (logDue("monde_attache", 1000)) {
                logLine("diag monde motif=attache_ko processus=" + offsets_.process + " erreur=" +
                        (mem_.lastError().empty() ? std::string("processus_termine") : mem_.lastError()));
            }
            return 0;
        }
        lastAttachError_.clear();
        logLine("memoire attache=1");
        gWorldSlot_ = 0;
        worldStatic_ = false;
        lastWorldScanTry_ = 0;
    }

    if (gWorldSlot_ == 0 && !worldStatic_) {
        const int64_t now = nowTicks();
        // Un motif absent ne justifie pas de rescanner tout le module a chaque image.
        if (lastWorldScanTry_ != 0 && now - lastWorldScanTry_ < ticksOf(5000))
            return 0;
        lastWorldScanTry_ = now;
        // La taille mesuree a l'attache peut avoir precede le lecteur injecte : 2 Mo de repli
        // ratent le motif situe bien plus loin dans l'image.
        if (mem_.size() <= 0x200000)
            mem_.refreshSize();
        std::vector<uint8_t> pattern;
        std::vector<uint8_t> mask;
        if (!Memory::parseSignature(offsets_.gworldSig, pattern, mask)) {
            if (logDue("monde_signature", 5000))
                logLine("diag monde motif=signature_invalide signature=" + offsets_.gworldSig);
            return 0;
        }
        const uint64_t hit = mem_.scan(pattern, mask, 4);
        if (hit == 0) {
            // Diagnostic : distinguer un motif absent de lectures qui echouent, puis tenter
            // le slot GWorld a son RVA statique (extrait une fois pour toutes du binaire).
            uint8_t header[0x40]{};
            const bool headerOk = mem_.read(mem_.base(), header, sizeof(header));
            const uint64_t slotStatic = mem_.base() + offsets_.gworldSlot;
            const uint64_t gwStatic = mem_.readPtr(slotStatic);
            if (logDue("monde_scan", 5000)) {
                char line[320];
                std::snprintf(line, sizeof(line),
                              "diag monde motif=absent base=0x%llX taille=0x%llX header=%d slot_statique=0x%llX gw=0x%llX module=%s",
                              static_cast<unsigned long long>(mem_.base()),
                              static_cast<unsigned long long>(mem_.size()), headerOk ? 1 : 0,
                              static_cast<unsigned long long>(slotStatic),
                              static_cast<unsigned long long>(gwStatic),
                              offsets_.module.empty() ? "(exe)" : offsets_.module.c_str());
                logLine(line);
            }
            if (plausible(gwStatic)) {
                worldStatic_ = true;
                return gwStatic;
            }
            return 0;
        }
        gWorldSlot_ = hit;
        worldStatic_ = false;
        if (logDue("monde_slot", 5000)) {
            char line[160];
            std::snprintf(line, sizeof(line), "diag monde motif=trouve instruction=0x%llX",
                          static_cast<unsigned long long>(gWorldSlot_));
            logLine(line);
        }
    }

    // Le motif pointe une instruction mov reg,[rip+disp] : on lit l'operande.
    const uint64_t slot = worldStatic_ ? mem_.base() + offsets_.gworldSlot
                                       : mem_.resolveRip(gWorldSlot_, 7, 3);
    if (slot == 0) {
        if (logDue("monde_rip", 5000)) {
            char line[160];
            std::snprintf(line, sizeof(line), "diag monde motif=rip_absent instruction=0x%llX",
                          static_cast<unsigned long long>(gWorldSlot_));
            logLine(line);
        }
        return 0;
    }
    uint64_t gw = mem_.readPtr(slot);
    if (gw == 0 && !worldStatic_) {
        // La signature a vieilli ou la lecture du code echoue : le slot statique prend le relais.
        const uint64_t gwStatic = mem_.readPtr(mem_.base() + offsets_.gworldSlot);
        if (plausible(gwStatic)) {
            worldStatic_ = true;
            gw = gwStatic;
        }
    }
    if (gw == 0 && logDue("monde_gworld_nul", 5000)) {
        char line[160];
        std::snprintf(line, sizeof(line), "diag monde motif=gworld_nul slot=0x%llX",
                      static_cast<unsigned long long>(slot));
        logLine(line);
    }
    return gw;
}

uint64_t MemoryTarget::chain(uint64_t offset) {
    const uint64_t w = world();
    if (w == 0)
        return 0;
    const uint64_t gi = mem_.readPtr(w + offsets_.owningGameInstance);
    return gi == 0 ? 0 : mem_.readPtr(gi + offset);
}

bool MemoryTarget::readView(View& view) {
    const uint64_t w = world();
    if (w == 0)
        return false;

    const uint64_t gi = mem_.readPtr(w + offsets_.owningGameInstance);
    if (gi == 0)
        return false;

    const uint64_t players = mem_.readPtr(gi + offsets_.localPlayers);
    if (players == 0)
        return false;

    const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
    if (pc == 0)
        return false;

    const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
    if (cam == 0)
        return false;

    const uint64_t pov = cam + offsets_.cameraCache;
    view.x = mem_.readFloat(pov);
    view.y = mem_.readFloat(pov + 4);
    view.z = mem_.readFloat(pov + 8);
    view.pitch = mem_.readFloat(pov + offsets_.povRotation);
    view.yaw = mem_.readFloat(pov + offsets_.povRotation + 4);
    view.fov = mem_.readFloat(pov + offsets_.povFov);

    if (view.fov < 20 || view.fov > 140)
        view.fov = 90;
    return view.x != 0 || view.y != 0 || view.z != 0;
}

bool MemoryTarget::readMatrix(Matrix4x4& matrix) {
    if (offsets_.viewMatrix == 0)
        return false;

    const uint64_t players = chain(offsets_.localPlayers);
    if (players == 0)
        return false;
    const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
    if (pc == 0)
        return false;
    const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
    if (cam == 0)
        return false;

    return mem_.read(cam + offsets_.viewMatrix, &matrix, sizeof(matrix));
}

uint64_t MemoryTarget::localPawn() {
    const uint64_t players = chain(offsets_.localPlayers);
    if (players == 0)
        return 0;
    const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
    return pc == 0 ? 0 : mem_.readPtr(pc + offsets_.localPawn);
}

bool MemoryTarget::controlRotation(float* pitch, float* yaw) {
 const uint64_t pawn = localPawn();
 if (pawn == 0) {
 if (logDue("rot_lecture", 1000))
 logLine("diag rot_lecture etape=pion_absent");
 return false;
 }
 const uint64_t controller = mem_.readPtr(pawn + offsets_.controller);
 if (controller == 0) {
 if (logDue("rot_lecture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag rot_lecture etape=controller_absent pion=0x%llX offset=0x%llX",
 static_cast<unsigned long long>(pawn), static_cast<unsigned long long>(offsets_.controller));
 logLine(line);
 }
 return false;
 }
 const float p = mem_.readFloat(controller + offsets_.controlRotation);
 const float y = mem_.readFloat(controller + offsets_.controlRotation + 4);
 // Pitch hors plage : mauvais maillon, on prefere ne rien ecrire plutot que de secouer la camera.
 if (!std::isfinite(p) || !std::isfinite(y) || std::fabs(p) > 400.0f || std::fabs(y) > 720.0f) {
 if (logDue("rot_lecture", 1000)) {
 char line[224];
 std::snprintf(line, sizeof(line), "diag rot_lecture etape=hors_plage addr=0x%llX pitch=%.4f yaw=%.4f",
 static_cast<unsigned long long>(controller + offsets_.controlRotation), p, y);
 logLine(line);
 }
 return false;
 }
 if (pitch != nullptr)
 *pitch = p;
 if (yaw != nullptr)
 *yaw = y;
 if (logDue("rot_lecture_ok", 1000)) {
 char line[224];
 std::snprintf(line, sizeof(line), "diag rot_lecture etape=ok controller=0x%llX addr=0x%llX pitch=%.4f yaw=%.4f",
 static_cast<unsigned long long>(controller),
 static_cast<unsigned long long>(controller + offsets_.controlRotation), p, y);
 logLine(line);
 }
 return true;
}

bool MemoryTarget::setControlRotation(float pitch, float yaw) {
 const uint64_t pawn = localPawn();
 if (pawn == 0) {
 if (logDue("rot_ecriture", 1000))
 logLine("diag rot_ecriture etape=pion_absent");
 return false;
 }
 const uint64_t controller = mem_.readPtr(pawn + offsets_.controller);
 if (controller == 0) {
 if (logDue("rot_ecriture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag rot_ecriture etape=controller_absent pion=0x%llX",
 static_cast<unsigned long long>(pawn));
 logLine(line);
 }
 return false;
 }
 // Relecture : si le jeu a deja reecrit la valeur, l'ecriture est sans effet et on le signale.
 const bool wrote = mem_.writeFloat(controller + offsets_.controlRotation, pitch) &&
 mem_.writeFloat(controller + offsets_.controlRotation + 4, yaw);
 const float back = mem_.readFloat(controller + offsets_.controlRotation);
 const bool ok = wrote && std::fabs(back - pitch) < 0.01f;
 if (!ok || logDue("rot_ecriture_ok", 1000)) {
 char line[256];
 std::snprintf(line, sizeof(line), "diag rot_ecriture ecrit=%d voulu=%.4f relu=%.4f verdict=%d addr=0x%llX",
 wrote ? 1 : 0, pitch, back, ok ? 1 : 0,
 static_cast<unsigned long long>(controller + offsets_.controlRotation));
 logLine(line);
 }
 return ok;
}

bool MemoryTarget::cameraPovRotation(float* pitch, float* yaw) {
 const uint64_t players = chain(offsets_.localPlayers);
 if (players == 0) {
 if (logDue("pov_lecture", 1000))
 logLine("diag pov_lecture etape=local_players_absent");
 return false;
 }
 const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
 if (pc == 0) {
 if (logDue("pov_lecture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_lecture etape=player_controller_absent players=0x%llX",
 static_cast<unsigned long long>(players));
 logLine(line);
 }
 return false;
 }
 const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
 if (cam == 0) {
 if (logDue("pov_lecture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_lecture etape=camera_manager_absent pc=0x%llX offset=0x%llX",
 static_cast<unsigned long long>(pc), static_cast<unsigned long long>(offsets_.playerCameraManager));
 logLine(line);
 }
 return false;
 }

 const uint64_t pov = cam + offsets_.cameraCache;
 const float p = mem_.readFloat(pov + offsets_.povRotation);
 const float y = mem_.readFloat(pov + offsets_.povRotation + 4);
 // Meme garde que ControlRotation : une POV aberrante signale un offset faux, pas un tir.
 if (!std::isfinite(p) || !std::isfinite(y) || std::fabs(p) > 400.0f || std::fabs(y) > 720.0f) {
 if (logDue("pov_lecture", 1000)) {
 char line[224];
 std::snprintf(line, sizeof(line), "diag pov_lecture etape=hors_plage cam=0x%llX addr=0x%llX pitch=%.4f yaw=%.4f",
 static_cast<unsigned long long>(cam), static_cast<unsigned long long>(pov + offsets_.povRotation), p, y);
 logLine(line);
 }
 return false;
 }
 // Le rendu interroge CameraCache (public), pas la copie privee : une secousse appliquee
 // apres l'ecriture de la privee n'existe que la. On lit les deux et on retient la publique.
 const uint64_t pub = cam + offsets_.cameraCachePublic;
 const float pp = mem_.readFloat(pub + 0x1C);
 const float py = mem_.readFloat(pub + 0x20);
 const bool pubOk = std::isfinite(pp) && std::isfinite(py) && std::fabs(pp) < 400.0f &&
 std::fabs(py) < 720.0f;
 if (pubOk && (std::fabs(pp - p) > 0.02f || std::fabs(py - y) > 0.02f)) {
 if (logDue("pov_ecart", 500)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_ecart prive=%.3f/%.3f public=%.3f/%.3f", p, y, pp, py);
 logLine(line);
 }
 }
 if (pitch != nullptr)
 *pitch = pubOk ? pp : p;
 if (yaw != nullptr)
 *yaw = pubOk ? py : y;
 if (logDue("pov_lecture_ok", 3000)) {
 char line[256];
 std::snprintf(line, sizeof(line),
 "diag pov_lecture etape=ok cam=0x%llX addr=0x%llX pitch=%.4f yaw=%.4f public=%d",
 static_cast<unsigned long long>(cam), static_cast<unsigned long long>(pub + 0x1C),
 pubOk ? pp : p, pubOk ? py : y, pubOk ? 1 : 0);
 logLine(line);
 }
 return true;
}

bool MemoryTarget::setCameraPovRotation(float pitch, float yaw) {
 const uint64_t players = chain(offsets_.localPlayers);
 if (players == 0) {
 if (logDue("pov_ecriture", 1000))
 logLine("diag pov_ecriture etape=local_players_absent");
 return false;
 }
 const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
 if (pc == 0) {
 if (logDue("pov_ecriture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_ecriture etape=player_controller_absent players=0x%llX",
 static_cast<unsigned long long>(players));
 logLine(line);
 }
 return false;
 }
 const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
 if (cam == 0) {
 if (logDue("pov_ecriture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_ecriture etape=camera_manager_absent pc=0x%llX",
 static_cast<unsigned long long>(pc));
 logLine(line);
 }
 return false;
 }

 const uint64_t pov = cam + offsets_.cameraCache + offsets_.povRotation;
 if (!mem_.writeFloat(pov, pitch) || !mem_.writeFloat(pov + 4, yaw)) {
 if (logDue("pov_ecriture", 1000)) {
 char line[192];
 std::snprintf(line, sizeof(line), "diag pov_ecriture etape=writeFloat_ko addr=0x%llX",
 static_cast<unsigned long long>(pov));
 logLine(line);
 }
 return false;
 }
 // Le jeu reecrit la POV chaque image : on relit tout de suite pour ne pas afficher un
 // succes alors que la valeur a deja ete ecrasee.
 const float backP = mem_.readFloat(pov);
 const float backY = mem_.readFloat(pov + 4);
 const bool ok = std::fabs(backP - pitch) < 0.01f && std::fabs(backY - yaw) < 0.01f;
 if (!ok || logDue("pov_ecriture_ok", 1000)) {
 char line[256];
 std::snprintf(line, sizeof(line),
 "diag pov_ecriture addr=0x%llX voulu=%.4f/%.4f relu=%.4f/%.4f verdict=%d",
 static_cast<unsigned long long>(pov), pitch, yaw, backP, backY, ok ? 1 : 0);
 logLine(line);
 }
 return ok;
}

// Recul a la source : le modificateur de camera ajoute son offset a la POV rendue, et le
// moteur n'appelle ModifyCamera que si Alpha > 0. Une ecriture persistante remplace donc toute
// la boucle mesure/rattrapage — pas de course avec l'image, pas de visee tiree a l'oppose.
bool MemoryTarget::setCameraModifierScale(float keep) {
    const float want = std::clamp(keep, 0.0f, 1.0f);
    const int64_t now = nowTicks();
    if (modifierWant_ == want && now - modifierAt_ < ticksOf(250))
        return modifierOk_;
    modifierWant_ = want;
    modifierAt_ = now;

    const uint64_t players = chain(offsets_.localPlayers);
    if (players == 0)
        return modifierOk_ = false;
    const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
    if (pc == 0)
        return modifierOk_ = false;
    const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
    if (cam == 0)
        return modifierOk_ = false;

    // Tous les modificateurs actifs : la secousse de tir peut passer par n'importe lequel
    // d'entre eux, pas seulement par celui mis en cache. On les coupe tous d'un coup.
    const uint64_t listPtr = mem_.readPtr(cam + offsets_.modifierList);
    int32_t count = 0;
    if (listPtr != 0) {
        count = static_cast<int32_t>(mem_.readPtr(cam + offsets_.modifierListCount) & 0xFFFFFFFFull);
        if (count < 0 || count > 16)
            count = 0;
    }
    int posed = 0;
    float posedAlpha = 0.0f;
    for (int i = 0; i < count; ++i) {
        const uint64_t entry = mem_.readPtr(listPtr + static_cast<uint64_t>(i) * 8);
        if (entry == 0 || mem_.readPtr(entry + 0x30) != cam)
            continue;
        const float alpha = mem_.readFloat(entry + offsets_.modifierAlpha);
        if (!std::isfinite(alpha) || alpha < 0.0f || alpha > 1.0f)
            continue;
        if (modifierInTime_.find(entry) == modifierInTime_.end()) {
            const float in = mem_.readFloat(entry + offsets_.modifierAlphaIn);
            modifierInTime_[entry] =
                (std::isfinite(in) && in > 0.0f && in < 100.0f) ? in : 0.2f;
        }
        const float inTime = (want >= 0.999f) ? modifierInTime_[entry] : 1.0e7f;
        if (mem_.writeFloat(entry + offsets_.modifierAlpha, want) &&
            mem_.writeFloat(entry + offsets_.modifierAlphaIn, inTime)) {
            if (posed == 0)
                posedAlpha = alpha;
            ++posed;
        }
    }
    if (posed > 0) {
        if (logDue("modificateurs_etat", 2000)) {
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag modificateurs n=%d poses=%d keep=%.2f alpha_avant=%.2f cam=0x%llX",
                          count, posed, want, posedAlpha, static_cast<unsigned long long>(cam));
            logLine(line);
        }
        return modifierOk_ = (want < 0.999f || posedAlpha > 0.999f);
    }

    const uint64_t mod = mem_.readPtr(cam + offsets_.cameraShakeModifier);
    if (mod == 0) {
        if (logDue("modificateur_absent", 2000)) {
            char line[192];
            std::snprintf(line, sizeof(line), "diag modificateur etat=absent cam=0x%llX off=0x%llX",
                          static_cast<unsigned long long>(cam),
                          static_cast<unsigned long long>(offsets_.cameraShakeModifier));
            logLine(line);
        }
        return modifierOk_ = false;
    }

    // Garde-fou avant toute ecriture : un vrai modificateur appartient a CE manager
    // (CameraOwner, 0x30). Sans ce controle, un pointeur faux ferait ecrire Alpha dans la
    // memoire d'autre chose — et personne ne signe pour ca.
    if (mem_.readPtr(mod + 0x30) != cam) {
        if (logDue("modificateur_proprietaire", 2000)) {
            char line[224];
            std::snprintf(line, sizeof(line),
                          "diag modificateur etape=proprietaire_invalide mod=0x%llX cam=0x%llX",
                          static_cast<unsigned long long>(mod), static_cast<unsigned long long>(cam));
            logLine(line);
        }
        return modifierOk_ = false;
    }

    // Valeurs d'origine : lues une fois par pointeur, rendues telles quelles au desarmement.
    if (modifierSaved_ != mod) {
        modifierSaved_ = mod;
        modifierAlphaIn_ = mem_.readFloat(mod + offsets_.modifierAlphaIn);
        modifierAlphaOut_ = mem_.readFloat(mod + offsets_.modifierAlphaOut);
        modifierAlpha_ = mem_.readFloat(mod + offsets_.modifierAlpha);
        if (!std::isfinite(modifierAlphaIn_) || modifierAlphaIn_ <= 0.0f || modifierAlphaIn_ > 100.0f)
            modifierAlphaIn_ = 0.2f;  // valeur par defaut du moteur si la lecture est douteuse
        // Alpha hors [0,1] = mauvaise adresse : on refuse le pointeur plutot que d'ecrire.
        if (!std::isfinite(modifierAlpha_) || modifierAlpha_ < 0.0f || modifierAlpha_ > 1.0f) {
            modifierSaved_ = 0;
            return modifierOk_ = false;
        }
    }

    // UpdateAlpha ramene Alpha vers 1 a chaque image, a la vitesse 1/AlphaInTime : avec une
    // duree enorme la valeur posee ne peut plus remonter entre deux poses.
    const float inTime = (want >= 0.999f) ? modifierAlphaIn_ : 1.0e7f;
    const bool wrote = mem_.writeFloat(mod + offsets_.modifierAlpha, want) &&
                       mem_.writeFloat(mod + offsets_.modifierAlphaIn, inTime);
    const float back = mem_.readFloat(mod + offsets_.modifierAlpha);
    const bool ok = wrote && std::isfinite(back) && std::fabs(back - want) < 0.02f;
    if (!ok || logDue("modificateur_etat", 2000)) {
        char line[256];
        std::snprintf(line, sizeof(line),
                      "diag modificateur etat=%s keep=%.2f alpha_relu=%.3f alpha_avant=%.2f addr=0x%llX cam=0x%llX",
                      ok ? (want <= 0.001f ? "neutralise" : "reduit") : "refuse", want, back,
                      modifierAlpha_, static_cast<unsigned long long>(mod + offsets_.modifierAlpha),
                      static_cast<unsigned long long>(cam));
        logLine(line);
    }
    return modifierOk_ = ok;
}

int MemoryTarget::teamOf(uint64_t pawn) {
    if (pawn == 0)
        return INT32_MIN;
    const uint64_t playerState = mem_.readPtr(pawn + offsets_.playerState);
    const uint64_t stat = playerState == 0 ? 0 : mem_.readPtr(playerState + offsets_.statComponent);
    uint8_t team = 0;
    return stat != 0 && mem_.read(stat + offsets_.teamId, &team, sizeof(team)) ? team : INT32_MIN;
}

bool MemoryTarget::findEnemy(Target& target) {
    View view;
    if (!readView(view))
        return false;

    const uint64_t w = world();
    if (w == 0)
        return false;

    const uint64_t level = mem_.readPtr(w + offsets_.persistentLevel);
    if (level == 0)
        return false;

    const uint64_t actors = mem_.readPtr(level + offsets_.actors);
    const int count = mem_.readInt(level + offsets_.actors + 8);
    if (actors == 0 || count <= 0 || count > 200000)
        return false;

    Matrix4x4 matrix;
    const bool useMatrix = readMatrix(matrix);
    const double centreX = GetSystemMetrics(SM_CXSCREEN) / 2.0;
    const double centreY = GetSystemMetrics(SM_CYSCREEN) / 2.0;

    const uint64_t self = localPawn();
    const int myTeam = offsets_.useTeamFilter ? teamOf(self) : INT32_MIN;
    if (offsets_.useTeamFilter && myTeam == INT32_MIN)
        return false;

    double best = 1e30;
    bool found = false;
    for (int i = 0; i < count; ++i) {
        const uint64_t actor = mem_.readPtr(actors + static_cast<uint64_t>(i) * offsets_.actorStride);
        if (actor == 0 || actor == self)
            continue;

        if (mem_.readPtr(actor + offsets_.controller) == 0)
            continue;  // decor : pas de controleur

        if (offsets_.useTeamFilter) {
            const int team = teamOf(actor);
            if (team == INT32_MIN || team == myTeam)
                continue;
        }

        const uint64_t root = mem_.readPtr(actor + offsets_.rootComponent);
        float position[3]{};
        if (root == 0 || !mem_.read(root + offsets_.relativeLocation, position, sizeof(position)))
            continue;

        const double ax = position[0], ay = position[1], az = position[2];
        ++target.scanned;

        const double vx = ax - view.x, vy = ay - view.y, vz = az - view.z;
        const double flat = std::sqrt(vx * vx + vy * vy);
        if (flat < 50 || flat > offsets_.maxDistance)
            continue;

        if (useMatrix) {
            // Projection exacte : l'ecart est deja en pixels, sans erreur de champ de vision.
            Pt2 screen;
            if (!worldToScreen(matrix, ax, ay, az, screen))
                continue;

            const double gap = std::hypot(screen.x - centreX, screen.y - centreY);
            if (gap < best) {
                best = gap;
                target.dist = flat;
                target.hasPixels = true;
                target.pxX = screen.x - centreX;
                target.pxY = screen.y - centreY;
                target.fov = view.fov;
                found = true;
            }
            continue;
        }

        // Repli angulaire : le jeu mesure les angles en degres, yaw croissant vers la droite.
        const double targetYaw = std::atan2(vy, vx) * 180 / 3.14159265358979323846;
        const double targetPitch = -std::atan2(vz, flat) * 180 / 3.14159265358979323846;

        const double dy = normaliseDeg(targetYaw - view.yaw);
        const double dp = normaliseDeg(targetPitch - view.pitch);
        const double gap = std::abs(dy) + std::abs(dp);

        if (gap < best) {
            best = gap;
            target.dist = flat;
            target.hasPixels = false;
            target.dYaw = dy;
            target.dPitch = dp;
            target.fov = view.fov;
            found = true;
        }
    }

    return found;
}

std::string MemoryTarget::probe() {
    lastAttachTry_ = 0;
    mem_.attach(offsets_.process, offsets_.module);

    char line[512];
    std::snprintf(line, sizeof(line), "process=%s module=%s attache=%d base=0x%llX", offsets_.process.c_str(),
                  offsets_.module.empty() ? "(exe)" : offsets_.module.c_str(), mem_.attached() ? 1 : 0,
                  static_cast<unsigned long long>(mem_.base()));
    std::string report(line);
    if (!mem_.lastError().empty())
        report += " | " + mem_.lastError();
    return report;
}

std::string MemoryTarget::diagnose() {
    std::string report;
    lastAttachTry_ = 0;
    mem_.attach(offsets_.process, offsets_.module);

    char line[512];
    std::snprintf(line, sizeof(line), "process=%s module=%s ouvert=%d attache=%d protege=%d base=0x%llX",
                  offsets_.process.c_str(), offsets_.module.empty() ? "(exe)" : offsets_.module.c_str(),
                  mem_.opened() ? 1 : 0, mem_.attached() ? 1 : 0, mem_.protectedProcess() ? 1 : 0,
                  static_cast<unsigned long long>(mem_.base()));
    report += line;

    if (!mem_.lastError().empty())
        report += "\nechec : " + mem_.lastError();

    if (!mem_.attached()) {
        if (mem_.protectedProcess())
            report += "\nPPL : la lecture memoire exige un lecteur noyau, le mode Ecran reste actif";
        return report;
    }

    std::vector<uint8_t> pattern;
    std::vector<uint8_t> mask;
    if (!Memory::parseSignature(offsets_.gworldSig, pattern, mask)) {
        report += "\ngworldsig invalide";
        return report;
    }

    std::vector<uint64_t> hits;
    mem_.scan(pattern, mask, 8, &hits);
    report += "\ngworldsig hits=" + std::to_string(hits.size());
    if (hits.empty())
        return report;

    gWorldSlot_ = hits.front();
    const uint64_t slot = mem_.resolveRip(gWorldSlot_, 7, 3);
    const uint64_t w = slot == 0 ? 0 : mem_.readPtr(slot);
    std::snprintf(line, sizeof(line), "\nuworld=0x%llX", static_cast<unsigned long long>(w));
    report += line;
    if (w == 0)
        return report;

    const uint64_t gi = mem_.readPtr(w + offsets_.owningGameInstance);
    const uint64_t players = gi == 0 ? 0 : mem_.readPtr(gi + offsets_.localPlayers);
    const uint64_t lp = players == 0 ? 0 : mem_.readPtr(players);
    const uint64_t pc = lp == 0 ? 0 : mem_.readPtr(lp + offsets_.playerController);
    const uint64_t cam = pc == 0 ? 0 : mem_.readPtr(pc + offsets_.playerCameraManager);
    std::snprintf(line, sizeof(line), "\ngi=0x%llX players=0x%llX localplayer=0x%llX pc=0x%llX cam=0x%llX",
                  static_cast<unsigned long long>(gi), static_cast<unsigned long long>(players),
                  static_cast<unsigned long long>(lp), static_cast<unsigned long long>(pc),
                  static_cast<unsigned long long>(cam));
    report += line;

    View view;
    if (cam != 0 && readView(view)) {
        std::snprintf(line, sizeof(line), "\ncamera yaw=%.2f pitch=%.2f fov=%.1f (attendu : valeurs plausibles)",
                      view.yaw, view.pitch, view.fov);
        report += line;
    }

    const uint64_t level = mem_.readPtr(w + offsets_.persistentLevel);
    const uint64_t actors = level == 0 ? 0 : mem_.readPtr(level + offsets_.actors);
    const int actorCount = level == 0 ? 0 : mem_.readInt(level + offsets_.actors + 8);
    std::snprintf(line, sizeof(line), "\nlevel=0x%llX actors=0x%llX count=%d",
                  static_cast<unsigned long long>(level), static_cast<unsigned long long>(actors), actorCount);
    report += line;

    Matrix4x4 matrix;
    report += readMatrix(matrix) ? "\nmatrice : lisible" : "\nmatrice : indisponible (viewmatrix=0 ou offset faux)";

    Target target;
    if (findEnemy(target)) {
        if (target.hasPixels)
            std::snprintf(line, sizeof(line), "\ncible : px=(%.0f,%.0f) dist=%.0f cm (acteurs retenus=%d)",
                          target.pxX, target.pxY, target.dist, target.scanned);
        else
            std::snprintf(line, sizeof(line), "\ncible : dyaw=%.2f dpitch=%.2f dist=%.0f cm (acteurs retenus=%d)",
                          target.dYaw, target.dPitch, target.dist, target.scanned);
        report += line;
    } else {
        report += "\ncible : aucune";
    }

    return report;
}

namespace {

// Un pointeur plausible : dans l'espace utilisateur, aligne, hors petites valeurs.
bool plausible(uint64_t p) {
    return p > 0x10000 && p < 0x7FFFFFFF0000ull && (p & 7) == 0;
}

// Lecture d'un pointeur qui ne retient que le plausible.
uint64_t nextPtr(const Memory& mem, uint64_t base, uint64_t offset) {
    const uint64_t p = mem.readPtr(base + offset);
    return plausible(p) ? p : 0;
}

bool plausiblePov(const Memory& mem, uint64_t cam, const Offsets& offsets) {
    const uint64_t pov = cam + offsets.cameraCache;
    const double x = mem.readFloat(pov);
    const double y = mem.readFloat(pov + 4);
    const double z = mem.readFloat(pov + 8);
    const double pitch = mem.readFloat(pov + offsets.povRotation);
    const double yaw = mem.readFloat(pov + offsets.povRotation + 4);
    const double fov = mem.readFloat(pov + offsets.povFov);

    // Une camera se reconnait a sa POV : position bornee, angles bornes, champ de vision credibles.
    if (std::abs(x) > 1e7 || std::abs(y) > 1e7 || std::abs(z) > 1e7)
        return false;
    if (std::abs(yaw) > 720 || std::abs(pitch) > 89.5)
        return false;
    return fov >= 20 && fov <= 140;
}

}  // namespace

std::vector<MemoryTarget::ChainHit> MemoryTarget::findCameraChain(size_t maxHits) {
    std::vector<ChainHit> hits;

    const uint64_t w = world();
    if (w == 0)
        return hits;

    // Chaque niveau est filtre pour ne pas exploser : seuls les pointeurs lisibles et alignes
    // passent, et le dernier niveau exige une POV plausible.
    for (uint64_t giOff = 0x10; giOff <= 0x800 && hits.size() < maxHits; giOff += 8) {
        const uint64_t gi = nextPtr(mem_, w, giOff);
        if (gi == 0)
            continue;

        for (uint64_t lpOff = 0x8; lpOff <= 0x200 && hits.size() < maxHits; lpOff += 8) {
            const uint64_t players = nextPtr(mem_, gi, lpOff);
            if (players == 0)
                continue;

            const uint64_t array = mem_.readPtr(players);
            if (!plausible(array) || !plausible(mem_.readPtr(array)))
                continue;

            for (uint64_t pcOff = 0x8; pcOff <= 0x600 && hits.size() < maxHits; pcOff += 8) {
                const uint64_t pc = nextPtr(mem_, array, pcOff);
                if (pc == 0)
                    continue;

                for (uint64_t camOff = 0x8; camOff <= 0x800 && hits.size() < maxHits; camOff += 8) {
                    const uint64_t cam = nextPtr(mem_, pc, camOff);
                    if (cam == 0 || !plausiblePov(mem_, cam, offsets_))
                        continue;

                    ChainHit hit;
                    hit.gameInstance = giOff;
                    hit.localPlayers = lpOff;
                    hit.playerController = pcOff;
                    hit.cameraManager = camOff;

                    const uint64_t pov = cam + offsets_.cameraCache;
                    hit.pitch = mem_.readFloat(pov + offsets_.povRotation);
                    hit.yaw = mem_.readFloat(pov + offsets_.povRotation + 4);
                    hit.fov = mem_.readFloat(pov + offsets_.povFov);

                    // Deux candidats identiques sur les quatre offsets : on ne garde qu'un.
                    const bool seen = std::any_of(hits.begin(), hits.end(), [&](const ChainHit& h) {
                        return h.gameInstance == hit.gameInstance && h.localPlayers == hit.localPlayers &&
                               h.playerController == hit.playerController && h.cameraManager == hit.cameraManager;
                    });
                    if (!seen)
                        hits.push_back(hit);
                }
            }
        }
    }

    return hits;
}

bool MemoryTarget::findActorList(uint64_t& levelOffset, uint64_t& actorsOffset) {
    const uint64_t w = world();
    if (w == 0)
        return false;

    for (uint64_t levelOff = 0x8; levelOff <= 0x200; levelOff += 8) {
        const uint64_t level = nextPtr(mem_, w, levelOff);
        if (level == 0)
            continue;

        for (uint64_t actorsOff = 0x8; actorsOff <= 0x800; actorsOff += 8) {
            const uint64_t actors = nextPtr(mem_, level, actorsOff);
            if (actors == 0)
                continue;

            // La liste d'acteurs est immediatement suivie de sa taille, sinon c'est autre chose.
            const int count = mem_.readInt(level + actorsOff + 8);
            if (count <= 0 || count > 200000)
                continue;

            if (!plausible(mem_.readPtr(actors)))
                continue;

            levelOffset = levelOff;
            actorsOffset = actorsOff;
            return true;
        }
    }
    return false;
}


bool MemoryTarget::applyGunPlayRecoil(uint64_t weapon, float keep) {
    if (weapon == 0) {
        if (logDue("motif_appel", 1000))
            logLine("diag motif etape=arme_nulle");
        return false;
    }
    keep = std::clamp(keep, 0.0f, 1.0f);

    uint64_t singleCfg = 0;
    if (!mem_.readPtrChecked(weapon + offsets_.weaponConfig, singleCfg)) {
        if (logDue("motif_config", 1000)) {
            char line[224];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=config_parent_lecture_echouee arme=0x%llX offset=0x%llX",
                          static_cast<unsigned long long>(weapon), offsets_.weaponConfig);
            logLine(line);
        }
        return false;
    }
    if (!plausible(singleCfg)) {
        if (logDue("motif_config", 1000)) {
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=config_parent_invalide arme=0x%llX offset=0x%llX single=0x%llX",
                          static_cast<unsigned long long>(weapon), offsets_.weaponConfig,
                          static_cast<unsigned long long>(singleCfg));
            logLine(line);
        }
        return false;
    }

    // Le jeu vise en FPP avec WeaponGunPlayFppConfig (0x408) : ne patcher que 0x400 laissait
    // tout le recul de la vue premiere personne. Les deux configs sont neutralisees.
    // Lecture avec statut : cfg=0 lu avec succes est un champ reellement nul (arme sans
    // gunplay), cfg=0 en echec de lecture est une lecture a representer, pas une absence.
    std::vector<uint64_t> cfgs;
    uint64_t direct = 0;
    const bool directRead = mem_.readPtrChecked(singleCfg + offsets_.gunPlayConfig, direct);
    if (directRead && plausible(direct))
        cfgs.push_back(direct);
    else if (logDue("motif_config", 1000)) {
        // Le champ nul doit prouver qu'il l'est : relecture du meme champ (un second 0 stable
        // trahit une vraie valeur, un echec trahit une lecture degoisee) et lisibilite de
        // l'objet parent (si le parent ne se lit plus, le cfg=0 ne vaut rien).
        uint64_t again = 0;
        const bool againOk = directRead && mem_.readPtrChecked(singleCfg + offsets_.gunPlayConfig, again);
        uint64_t parentProbe = 0;
        const bool parentOk = mem_.readPtrChecked(singleCfg, parentProbe);
        char line[384];
        std::snprintf(line, sizeof(line),
                      "diag motif etape=%s arme=0x%llX single=0x%llX offset=0x%llX cfg=0x%llX "
                      "lu=%d/8 relecture_ok=%d relecture=0x%llX parent_lisible=%d",
                      !directRead ? "config_lecture_echouee"
                      : plausible(direct) ? "config_ok"
                      : direct == 0 ? "config_nul" : "config_invalide",
                      static_cast<unsigned long long>(weapon), static_cast<unsigned long long>(singleCfg),
                      offsets_.gunPlayConfig, static_cast<unsigned long long>(direct),
                      directRead ? 8 : 0, againOk ? 1 : 0, static_cast<unsigned long long>(again),
                      parentOk ? 1 : 0);
        logLine(line);
    }
    uint64_t fpp = 0;
    if (mem_.readPtrChecked(singleCfg + offsets_.gunPlayConfig + 8, fpp) && plausible(fpp) && fpp != direct)
        cfgs.push_back(fpp);

    if (cfgs.empty()) {
        // 0x400/0x408 ne valent que pour UWeaponHandheldConfig : les autres sous-classes de
        // USingleWeaponConfig portent le gunplay ailleurs. Balayage borne a 500 ms, sauf apres
        // un echec de lecture : dans ce cas on reprente avant de conclure a une absence.
        if (!logDue("motif_scan", 500))
            return false;
        int candidats = 0;
        const uint64_t moduleBase = mem_.base();
        const uint64_t moduleEnd = moduleBase + mem_.size();
        for (uint64_t off = 0x300; off <= 0x600; off += 8) {
            uint64_t cand = 0;
            if (!mem_.readPtrChecked(singleCfg + off, cand))
                continue;
            if (!plausible(cand))
                continue;
            ++candidats;
            // Un DataAsset vit dans le tas : un pointeur vers le module lui-meme est une
            // variable globale sans rapport (le 0x490 d'une session ecrivait err 998).
            if (cand >= moduleBase && cand < moduleEnd)
                continue;
            const uint64_t pat = mem_.readPtr(cand + offsets_.gunKickPattern);
            if (!plausible(pat) || (pat >= moduleBase && pat < moduleEnd))
                continue;
            uint8_t enabled = 0xFF;
            if (!mem_.read(pat + offsets_.patternEnabled, &enabled, sizeof(enabled)))
                continue;
            // USolarPattern::bEnabled est un bool : une autre valeur trahit un objet etranger.
            if (enabled > 1)
                continue;
            cfgs.push_back(cand);
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=scan_trouve arme=0x%llX single=0x%llX offset=0x%llX cfg=0x%llX",
                          static_cast<unsigned long long>(weapon), static_cast<unsigned long long>(singleCfg), off,
                          static_cast<unsigned long long>(cand));
            logLine(line);
        }
        if (cfgs.empty()) {
            if (logDue("motif_scan_vide", 1000)) {
                char line[224];
                std::snprintf(line, sizeof(line),
                              "diag motif etape=scan_vide single=0x%llX candidats_pointeur=%d",
                              static_cast<unsigned long long>(singleCfg), candidats);
                logLine(line);
            }
            return false;
        }
    }

    bool any = false;
    for (const uint64_t cfg : cfgs)
        any = patchGunPlayCfg(cfg, keep) || any;
    return any;
}

bool MemoryTarget::patchGunPlayCfg(uint64_t cfg, float keep) {

    static constexpr int kFields = 6;
    const uint64_t fields[kFields] = {offsets_.rollKickScale, offsets_.kickPitchRange, offsets_.kickPitchRange + 4,
                                     offsets_.kickYawRange, offsets_.kickYawRange + 4, offsets_.kickMobileRotScale};

    auto it = gunPatches_.find(cfg);
    if (it == gunPatches_.end()) {
        GunPatch fresh;
        fresh.pattern = mem_.readPtr(cfg + offsets_.gunKickPattern);
        if (!plausible(fresh.pattern)) {
            if (logDue("motif_pattern", 1000)) {
                char line[224];
                std::snprintf(line, sizeof(line),
                              "diag motif etape=pattern_invalide cfg=0x%llX offset=0x%llX pattern=0x%llX",
                              static_cast<unsigned long long>(cfg), offsets_.gunKickPattern,
                              static_cast<unsigned long long>(fresh.pattern));
                logLine(line);
            }
            return false; // arme sans motif de montee configure : rien a neutraliser
        }
        uint8_t enabled = 1;
        if (!mem_.read(fresh.pattern + offsets_.patternEnabled, &enabled, sizeof(enabled))) {
            if (logDue("motif_enabled", 1000)) {
                char line[192];
                std::snprintf(line, sizeof(line), "diag motif etape=pattern_enabled_illisible pattern=0x%llX offset=0x%llX",
                              static_cast<unsigned long long>(fresh.pattern), offsets_.patternEnabled);
                logLine(line);
            }
            return false;
        }
        fresh.enabled = enabled;
        fresh.shake = mem_.readPtr(cfg + offsets_.shootShakeTemplate);
        for (int i = 0; i < kFields; ++i) {
            const float v = mem_.readFloat(cfg + fields[i]);
            // Un champ non fini trahit une sous-classe au layout different : ce champ n'est pas
            // gere, mais bEnabled et le shake restent la vraie coupure du recul.
            if (!std::isfinite(v) || std::fabs(v) > 1000.0f) {
                if (logDue("motif_champ", 1000)) {
                    char line[256];
                    std::snprintf(line, sizeof(line),
                                  "diag motif etape=champ_non_gere index=%d offset=0x%X valeur=%.4f",
                                  i, static_cast<unsigned>(fields[i]), v);
                    logLine(line);
                }
                fresh.orig[i] = std::numeric_limits<float>::quiet_NaN();
                continue;
            }
            fresh.orig[i] = v;
        }
        // Un motif deja coupe (bEnabled=0, shake vide, champs nuls) n'est pas la source du
        // recul : le declarer "patche" taitait la souris pour rien et le recul restait entier.
        bool dead = enabled == 0;
        for (int i = 0; i < kFields; ++i)
            dead = dead && (!std::isfinite(fresh.orig[i]) || std::fabs(fresh.orig[i]) < 1e-6f);
        if (dead && std::fabs(static_cast<double>(fresh.shake)) < 1e-6f) {
            if (logDue("motif_mort", 5000)) {
                char line[224];
                std::snprintf(line, sizeof(line),
                              "diag motif etape=motif_deja_mort cfg=0x%llX pattern=0x%llX",
                              static_cast<unsigned long long>(cfg), static_cast<unsigned long long>(fresh.pattern));
                logLine(line);
            }
            return false;
        }
        it = gunPatches_.emplace(cfg, fresh).first;
        if (logDue("motif_capture", 1000)) {
            char line[384];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=capture cfg=0x%llX pattern=0x%llX enabled=%u shake=0x%llX "
                          "recul=[%.4f %.4f %.4f %.4f %.4f %.4f]",
                          static_cast<unsigned long long>(cfg), static_cast<unsigned long long>(fresh.pattern),
                          static_cast<unsigned>(fresh.enabled), static_cast<unsigned long long>(fresh.shake),
                          fresh.orig[0], fresh.orig[1], fresh.orig[2], fresh.orig[3], fresh.orig[4], fresh.orig[5]);
            logLine(line);
        }
    }

    GunPatch& p = it->second;
    if (keep >= 0.999f) {
        if (!p.patched) {
            if (logDue("motif_etat", 1000)) {
                char line[192];
                std::snprintf(line, sizeof(line), "diag motif etape=deja_restaure cfg=0x%llX keep=%.0f%%",
                              static_cast<unsigned long long>(cfg), keep * 100.0);
                logLine(line);
            }
            return true;
        }
        const uint8_t on = p.enabled;
        const bool wroteEnabled = mem_.write(p.pattern + offsets_.patternEnabled, &on, sizeof(on));
        const bool wroteShake = mem_.write(cfg + offsets_.shootShakeTemplate, &p.shake, sizeof(p.shake));
        bool wroteFields = true;
        for (int i = 0; i < kFields; ++i) {
            if (std::isnan(p.orig[i]))
                continue;
            if (!mem_.writeFloat(cfg + fields[i], p.orig[i]))
                wroteFields = false;
        }
        p.patched = false;
        if (logDue("motif_etat", 1000)) {
            char line[288];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=restauration cfg=0x%llX pattern=0x%llX enabled_ecrit=%d shake_ecrit=%d champs_ecrits=%d",
                          static_cast<unsigned long long>(cfg), static_cast<unsigned long long>(p.pattern),
                          wroteEnabled ? 1 : 0, wroteShake ? 1 : 0, wroteFields ? 1 : 0);
            logLine(line);
        }
        return true;
    }

    // Deja neutralise et toujours en place : ne pas reecrire huit champs a 1 kHz pour rien.
    if (p.patched) {
        uint8_t on = 1;
        const bool readable = mem_.read(p.pattern + offsets_.patternEnabled, &on, sizeof(on));
        // Champ de sonde : le premier gere, sinon la stabilite repose sur bEnabled seul.
        int probeIdx = -1;
        for (int i = 0; i < kFields; ++i)
            if (!std::isnan(p.orig[i])) {
                probeIdx = i;
                break;
            }
        float probe = 0.0f;
        if (probeIdx >= 0)
            probe = mem_.readFloat(cfg + fields[probeIdx]);
        const bool stable = readable && on == 0 &&
            (probeIdx < 0 || std::fabs(probe - p.orig[probeIdx] * keep) < 1e-4f);
        if (stable) {
            if (logDue("motif_stable", 1000)) {
                char line[224];
                std::snprintf(line, sizeof(line), "diag motif etape=stable cfg=0x%llX enabled=%u probe=%.4f",
                              static_cast<unsigned long long>(cfg), static_cast<unsigned>(on), probe);
                logLine(line);
            }
            return true;
        }
        if (logDue("motif_reapplique", 1000)) {
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=reapplique cfg=0x%llX enabled=%u lisible=%d probe=%.4f attendu=%.4f",
                          static_cast<unsigned long long>(cfg), static_cast<unsigned>(on), readable ? 1 : 0, probe,
                          probeIdx >= 0 ? p.orig[probeIdx] * keep : 0.0f);
            logLine(line);
        }
    }

    // Le jeu relit ce motif a chaque tir : couper bEnabled a la source gagne la course que la
    // reecriture de ControlRotation perdait contre la mise a jour de la camera chaque image.
    const uint8_t off = 0;
    const bool wroteEnabled = mem_.write(p.pattern + offsets_.patternEnabled, &off, sizeof(off));
    const uint64_t noShake = 0;
    const bool wroteShake = mem_.write(cfg + offsets_.shootShakeTemplate, &noShake, sizeof(noShake));
    for (int i = 0; i < kFields; ++i) {
        if (std::isnan(p.orig[i]))
            continue;
        if (mem_.writeFloat(cfg + fields[i], p.orig[i] * keep))
            continue;
        if (logDue("motif_ecriture", 1000)) {
            char line[320];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=ecriture_echec index=%d offset=0x%X addr=0x%llX keep=%.0f%% acces=%d err=%lu",
                          i, static_cast<unsigned>(fields[i]),
                          static_cast<unsigned long long>(cfg + fields[i]), keep * 100.0,
                          mem_.canWrite() ? 1 : 0,
                          static_cast<unsigned long>(mem_.lastWriteError()));
            logLine(line);
        }
        return false;
    }
    p.patched = true;
    if (!wroteEnabled || !wroteShake) {
        if (logDue("motif_ecriture", 1000)) {
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=ecriture_partielle enabled_ecrit=%d shake_ecrit=%d cfg=0x%llX pattern=0x%llX",
                          wroteEnabled ? 1 : 0, wroteShake ? 1 : 0, static_cast<unsigned long long>(cfg),
                          static_cast<unsigned long long>(p.pattern));
            logLine(line);
        }
    }

    // Verification a chaque tour : le jeu peut reinitialiser le motif au changement d'arme.
    uint8_t back = 1;
    int probeIdx = -1;
    for (int i = 0; i < kFields; ++i)
        if (!std::isnan(p.orig[i])) {
            probeIdx = i;
            break;
        }
    const float probe = probeIdx >= 0 ? mem_.readFloat(cfg + fields[probeIdx]) : 0.0f;
    const bool readBack = mem_.read(p.pattern + offsets_.patternEnabled, &back, sizeof(back));
    const bool ok = readBack && back == 0 &&
        (probeIdx < 0 || std::fabs(probe - p.orig[probeIdx] * keep) < 0.01f);
    if (!ok || logDue("motif_actif", 1000)) {
        char line[320];
        std::snprintf(line, sizeof(line),
                      "diag motif etape=etat cfg=0x%llX pattern=0x%llX keep=%.0f%% enabled=%u lisible=%d probe=%.4f attendu=%.4f verdict=%d",
                      static_cast<unsigned long long>(cfg), static_cast<unsigned long long>(p.pattern),
                      keep * 100.0, static_cast<unsigned>(back), readBack ? 1 : 0, probe,
                      probeIdx >= 0 ? p.orig[probeIdx] * keep : 0.0f, ok ? 1 : 0);
        logLine(line);
    }
    return ok;
}

void MemoryTarget::restoreGunPlayRecoil() {
    static constexpr int kFields = 6;
    const uint64_t fields[kFields] = {offsets_.rollKickScale, offsets_.kickPitchRange, offsets_.kickPitchRange + 4,
                                     offsets_.kickYawRange, offsets_.kickYawRange + 4, offsets_.kickMobileRotScale};
    for (auto& entry : gunPatches_) {
        GunPatch& p = entry.second;
        if (!p.patched)
            continue;
        const uint8_t on = p.enabled;
        mem_.write(p.pattern + offsets_.patternEnabled, &on, sizeof(on));
        mem_.write(entry.first + offsets_.shootShakeTemplate, &p.shake, sizeof(p.shake));
        for (int i = 0; i < kFields; ++i) {
            if (std::isnan(p.orig[i]))
                continue;
            mem_.writeFloat(entry.first + fields[i], p.orig[i]);
        }
        p.patched = false;
        if (logDue("motif_restauration_fin", 1000)) {
            char line[256];
            std::snprintf(line, sizeof(line),
                          "diag motif etape=restaure_fin cfg=0x%llX pattern=0x%llX enabled=%u shake=0x%llX",
                          static_cast<unsigned long long>(entry.first), static_cast<unsigned long long>(p.pattern),
                          static_cast<unsigned>(p.enabled), static_cast<unsigned long long>(p.shake));
            logLine(line);
        }
    }
}

}  // namespace nr

