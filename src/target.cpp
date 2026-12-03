#include "target.h"
#include <algorithm>
#include <cmath>
#include <cstdio>

namespace nr {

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
    uint64_t handle = 0;
    if (state[0] != 0)
        handle = weaponSystem + 0x258;
    else if (state[1] != 0)
        handle = weaponSystem + 0x264;
    if (handle == 0) {
        char line[160];
        std::snprintf(line, sizeof(line), "etape=weapon_unavailable system=0x%llX state=%u,%u",
                      static_cast<unsigned long long>(weaponSystem), state[0], state[1]);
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
    const uint64_t recoilTable = mem_.readPtr(spread + 0xD8);
    float hipTiming = 0.0f, hipTime = 0.0f, hipMag = 0.0f, hipRise = 0.0f, hipDt = 0.0f;
    if (hip != 0) {
        mem_.read(hip + 0x50, &hipTiming, sizeof(hipTiming));
        mem_.read(hip + 0x54, &hipTime, sizeof(hipTime));
        mem_.read(hip + 0x58, &hipMag, sizeof(hipMag));
        mem_.read(hip + 0x5C, &hipRise, sizeof(hipRise));
        mem_.read(hip + 0xC4, &hipDt, sizeof(hipDt));
    }
    char line[640];
    std::snprintf(line, sizeof(line),
                  "ok weaponId=%d weapon=0x%llX clip=%d spread=0x%llX hip=0x%llX ads=0x%llX recovery=0x%llX recoilTable=0x%llX "
                  "hipTiming=%.3f hipTime=%.3f hipMag=%.3f hipRise=%.3f hip_dt=%.3f",
                  weaponId, static_cast<unsigned long long>(weapon), clipAmmo, static_cast<unsigned long long>(spread),
                  static_cast<unsigned long long>(hip), static_cast<unsigned long long>(ads),
                  static_cast<unsigned long long>(recovery), static_cast<unsigned long long>(recoilTable),
                  hipTiming, hipTime, hipMag, hipRise, hipDt);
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
            }
            return 0;
        }
        lastAttachError_.clear();
        logLine("memoire attache=1");
        gWorldSlot_ = 0;
        lastWorldScanTry_ = 0;
    }

    if (gWorldSlot_ == 0) {
        const int64_t now = nowTicks();
        // Un motif absent ne justifie pas de rescanner tout le module a chaque image.
        if (lastWorldScanTry_ != 0 && now - lastWorldScanTry_ < ticksOf(5000))
            return 0;
        lastWorldScanTry_ = now;
        std::vector<uint8_t> pattern;
        std::vector<uint8_t> mask;
        if (!Memory::parseSignature(offsets_.gworldSig, pattern, mask))
            return 0;
        const uint64_t hit = mem_.scan(pattern, mask, 4);
        if (hit == 0)
            return 0;
        gWorldSlot_ = hit;
    }

    // Le motif pointe une instruction mov reg,[rip+disp] : on lit l'operande.
    const uint64_t slot = mem_.resolveRip(gWorldSlot_, 7, 3);
    return slot == 0 ? 0 : mem_.readPtr(slot);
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
 if (pawn == 0)
 return false;
 const uint64_t controller = mem_.readPtr(pawn + offsets_.controller);
 if (controller == 0)
 return false;
 const float p = mem_.readFloat(controller + offsets_.controlRotation);
 const float y = mem_.readFloat(controller + offsets_.controlRotation + 4);
 // Pitch hors plage : mauvais maillon, on prefere ne rien ecrire plutot que de secouer la camera.
 if (!std::isfinite(p) || !std::isfinite(y) || std::fabs(p) > 400.0f || std::fabs(y) > 720.0f)
 return false;
 if (pitch != nullptr)
 *pitch = p;
 if (yaw != nullptr)
 *yaw = y;
 return true;
}

bool MemoryTarget::setControlRotation(float pitch, float yaw) {
 const uint64_t pawn = localPawn();
 if (pawn == 0)
 return false;
 const uint64_t controller = mem_.readPtr(pawn + offsets_.controller);
 if (controller == 0)
 return false;
 // Relecture : si le jeu a deja reecrit la valeur, l'ecriture est sans effet et on le signale.
 const bool wrote = mem_.writeFloat(controller + offsets_.controlRotation, pitch) &&
 mem_.writeFloat(controller + offsets_.controlRotation + 4, yaw);
 const float back = mem_.readFloat(controller + offsets_.controlRotation);
 return wrote && std::fabs(back - pitch) < 0.01f;
}

bool MemoryTarget::cameraPovRotation(float* pitch, float* yaw) {
 const uint64_t players = chain(offsets_.localPlayers);
 if (players == 0)
 return false;
 const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
 if (pc == 0)
 return false;
 const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
 if (cam == 0)
 return false;

 const uint64_t pov = cam + offsets_.cameraCache;
 const float p = mem_.readFloat(pov + offsets_.povRotation);
 const float y = mem_.readFloat(pov + offsets_.povRotation + 4);
 // Meme garde que ControlRotation : une POV aberrante signale un offset faux, pas un tir.
 if (!std::isfinite(p) || !std::isfinite(y) || std::fabs(p) > 400.0f || std::fabs(y) > 720.0f)
 return false;
 if (pitch != nullptr)
 *pitch = p;
 if (yaw != nullptr)
 *yaw = y;
 return true;
}

bool MemoryTarget::setCameraPovRotation(float pitch, float yaw) {
 const uint64_t players = chain(offsets_.localPlayers);
 if (players == 0)
 return false;
 const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
 if (pc == 0)
 return false;
 const uint64_t cam = mem_.readPtr(pc + offsets_.playerCameraManager);
 if (cam == 0)
 return false;

 const uint64_t pov = cam + offsets_.cameraCache + offsets_.povRotation;
 if (!mem_.writeFloat(pov, pitch) || !mem_.writeFloat(pov + 4, yaw))
 return false;
 // Le jeu reecrit la POV chaque image : on relit tout de suite pour ne pas afficher un
 // succes alors que la valeur a deja ete ecrasee.
 const float backP = mem_.readFloat(pov);
 const float backY = mem_.readFloat(pov + 4);
 return std::fabs(backP - pitch) < 0.01f && std::fabs(backY - yaw) < 0.01f;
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
    if (weapon == 0)
        return false;
    keep = std::clamp(keep, 0.0f, 1.0f);

    const uint64_t cfg = mem_.readPtr(weapon + offsets_.gunPlayConfig);
    if (!plausible(cfg))
        return false;

    static constexpr int kFields = 6;
    const uint64_t fields[kFields] = {offsets_.rollKickScale, offsets_.kickPitchRange, offsets_.kickPitchRange + 4,
                                     offsets_.kickYawRange, offsets_.kickYawRange + 4, offsets_.kickMobileRotScale};

    auto it = gunPatches_.find(cfg);
    if (it == gunPatches_.end()) {
        GunPatch fresh;
        fresh.pattern = mem_.readPtr(cfg + offsets_.gunKickPattern);
        if (!plausible(fresh.pattern))
            return false; // arme sans motif de montee configure : rien a neutraliser
        uint8_t enabled = 1;
        if (!mem_.read(fresh.pattern + offsets_.patternEnabled, &enabled, sizeof(enabled)))
            return false;
        fresh.enabled = enabled;
        fresh.shake = mem_.readPtr(cfg + offsets_.shootShakeTemplate);
        for (int i = 0; i < kFields; ++i) {
            const float v = mem_.readFloat(cfg + fields[i]);
            // Une valeur aberrante trahit un offset faux : on refuse le patch entier plutot
            // que d'ecrire au hasard dans un DataAsset partage par toutes les armes.
            if (!std::isfinite(v) || std::fabs(v) > 1000.0f)
                return false;
            fresh.orig[i] = v;
        }
        it = gunPatches_.emplace(cfg, fresh).first;
    }

    GunPatch& p = it->second;
    if (keep >= 0.999f) {
        if (!p.patched)
            return true;
        const uint8_t on = p.enabled;
        mem_.write(p.pattern + offsets_.patternEnabled, &on, sizeof(on));
        mem_.write(cfg + offsets_.shootShakeTemplate, &p.shake, sizeof(p.shake));
        for (int i = 0; i < kFields; ++i)
            mem_.writeFloat(cfg + fields[i], p.orig[i]);
        p.patched = false;
        return true;
    }

    // Deja neutralise et toujours en place : ne pas reecrire huit champs a 1 kHz pour rien.
    if (p.patched) {
        uint8_t on = 1;
        float probe = mem_.readFloat(cfg + fields[0]);
        if (mem_.read(p.pattern + offsets_.patternEnabled, &on, sizeof(on)) && on == 0 &&
            std::fabs(probe - p.orig[0] * keep) < 1e-4f)
            return true;
    }

    // Le jeu relit ce motif a chaque tir : couper bEnabled a la source gagne la course que la
    // reecriture de ControlRotation perdait contre la mise a jour de la camera chaque image.
    const uint8_t off = 0;
    mem_.write(p.pattern + offsets_.patternEnabled, &off, sizeof(off));
    const uint64_t noShake = 0;
    mem_.write(cfg + offsets_.shootShakeTemplate, &noShake, sizeof(noShake));
    for (int i = 0; i < kFields; ++i)
        if (!mem_.writeFloat(cfg + fields[i], p.orig[i] * keep))
            return false;
    p.patched = true;

    // Verification a chaque tour : le jeu peut reinitialiser le motif au changement d'arme.
    uint8_t back = 1;
    const float probe = mem_.readFloat(cfg + fields[0]);
    return mem_.read(p.pattern + offsets_.patternEnabled, &back, sizeof(back)) && back == 0 &&
        std::fabs(probe - p.orig[0] * keep) < 0.01f;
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
        for (int i = 0; i < kFields; ++i)
            mem_.writeFloat(entry.first + fields[i], p.orig[i]);
        p.patched = false;
    }
}

}  // namespace nr

