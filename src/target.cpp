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

uint64_t MemoryTarget::chain(uint64_t offset) {
    const uint64_t w = world();
    if (w == 0)
        return 0;
    const uint64_t gi = mem_.readPtr(w + offsets_.owningGameInstance);
    return gi == 0 ? 0 : gi + offset;
}

uint64_t MemoryTarget::world() {
    if (!mem_.attached()) {
        // Une tentative d'attache par seconde au plus, pour ne pas marteler le systeme.
        const int64_t now = nowTicks();
        if (now - lastAttachTry_ < ticksOf(1000))
            return 0;
        lastAttachTry_ = now;
        if (!mem_.attach(offsets_.process, offsets_.module))
            return 0;
        gWorldSlot_ = 0;
    }

    if (gWorldSlot_ == 0) {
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
    view.x = mem_.readDouble(pov);
    view.y = mem_.readDouble(pov + 8);
    view.z = mem_.readDouble(pov + 16);
    view.yaw = mem_.readDouble(pov + offsets_.povRotation);
    view.pitch = mem_.readDouble(pov + offsets_.povRotation + 8);
    view.fov = mem_.readDouble(pov + offsets_.povFov);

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

int MemoryTarget::localTeam() {
    const uint64_t players = chain(offsets_.localPlayers);
    if (players == 0)
        return INT32_MIN;
    const uint64_t pc = mem_.readPtr(mem_.readPtr(players) + offsets_.playerController);
    if (pc == 0)
        return INT32_MIN;
    const uint64_t ps = mem_.readPtr(pc + offsets_.playerState);
    return ps == 0 ? INT32_MIN : mem_.readInt(ps + offsets_.teamId);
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
    const int myTeam = offsets_.useTeamFilter ? localTeam() : INT32_MIN;

    double best = 1e30;
    bool found = false;
    uint8_t buffer[24];

    for (int i = 0; i < count; ++i) {
        const uint64_t actor = mem_.readPtr(actors + static_cast<uint64_t>(i) * offsets_.actorStride);
        if (actor == 0 || actor == self)
            continue;

        if (mem_.readPtr(actor + offsets_.controller) == 0)
            continue;  // decor : pas de controleur

        if (myTeam != INT32_MIN) {
            const uint64_t ps = mem_.readPtr(actor + offsets_.playerState);
            if (ps == 0 || mem_.readInt(ps + offsets_.teamId) == myTeam)
                continue;
        }

        const uint64_t root = mem_.readPtr(actor + offsets_.rootComponent);
        if (root == 0 || !mem_.read(root + offsets_.relativeLocation, buffer, sizeof(buffer)))
            continue;

        double ax = 0, ay = 0, az = 0;
        std::memcpy(&ax, buffer, 8);
        std::memcpy(&ay, buffer + 8, 8);
        std::memcpy(&az, buffer + 16, 8);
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
    const double x = mem.readDouble(pov);
    const double y = mem.readDouble(pov + 8);
    const double z = mem.readDouble(pov + 16);
    const double yaw = mem.readDouble(pov + offsets.povRotation);
    const double pitch = mem.readDouble(pov + offsets.povRotation + 8);
    const double fov = mem.readDouble(pov + offsets.povFov);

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
                    hit.yaw = mem_.readDouble(pov + offsets_.povRotation);
                    hit.pitch = mem_.readDouble(pov + offsets_.povRotation + 8);
                    hit.fov = mem_.readDouble(pov + offsets_.povFov);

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

}  // namespace nr
