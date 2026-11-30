#pragma once

#include <windows.h>

#include <cstdint>
#include <string>
#include <vector>

namespace nr {

// Lecture seule dans le processus du jeu : pas d'injection, pas d'ecriture memoire, donc rien
// qui ressemble a un cheat interne pour l'anti-triche.
class Memory {
public:
    ~Memory() { detach(); }

    // Le module cible porte la signature : l'exe du jeu (UE) ou une DLL (client.dll d'un jeu Source).
    // Vide = module principal.
    bool attach(const std::string& processName, const std::string& moduleName = std::string());
    void detach();

    const std::string& moduleName() const { return moduleName_; }

    bool attached() const {
        DWORD exitCode = 0;
        return handle_ != nullptr && base_ != 0 && size_ > 0 && GetExitCodeProcess(handle_, &exitCode) &&
               exitCode == STILL_ACTIVE;
    }
    bool opened() const { return handle_ != nullptr; }
    uint64_t base() const { return base_; }

    // Handle obtenu mais base/module inconnus : typique d'un processus protege.
    bool protectedProcess() const { return protected_; }
    unsigned protectionLevel() const { return protection_; }
    const std::string& lastError() const { return lastError_; }

    bool read(uint64_t address, void* buffer, size_t size) const;
    uint64_t readPtr(uint64_t address) const;
    int readInt(uint64_t address) const;
    float readFloat(uint64_t address) const;

    // Signature "48 8B 05 ?? ?? ?? ?? .." : les octets fixes sont obligatoires.
    uint64_t scan(const std::vector<uint8_t>& pattern, const std::vector<uint8_t>& mask, size_t maxHits = 64,
                  std::vector<uint64_t>* hits = nullptr) const;

    static bool parseSignature(const std::string& sig, std::vector<uint8_t>& pattern, std::vector<uint8_t>& mask);

    // Resout une operande RIP-relative (mov reg,[rip+disp]) vers l'adresse absolue.
    uint64_t resolveRip(uint64_t instruction, int length, int dispOffset) const;

private:
    uint64_t findBase(const std::string& moduleName) const;
    uint32_t moduleSizeOf(uint64_t moduleBase) const;
    bool isProtected();

    void* handle_ = nullptr;
    uint64_t base_ = 0;
    uint32_t size_ = 0;
    bool protected_ = false;
    unsigned protection_ = 0;
    std::string moduleName_;
    std::string lastError_;
};

}  // namespace nr
