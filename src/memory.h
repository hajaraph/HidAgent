#pragma once

#include <windows.h>

#include <cstdint>
#include <string>
#include <vector>

namespace nr {

// Lecture et écriture dans le processus du jeu.
// L'écriture peut être bloquée par l'anti-triche du jeu.
// Si l'écriture échoue, les contrôles logiciels de compensation de recul sont toujours disponibles.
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
    uint32_t size() const { return size_; }
    bool canWrite() const { return writeGranted_; }
    uint32_t lastWriteError() const { return lastWriteError_; }
    // Retaille l'image apres coup : la mesure initiale peut avoir eu lieu avant que le
    // lecteur injecte ne reponde, laissant une taille de repli de 2 Mo.
    void refreshSize() {
        if (base_ != 0)
            size_ = moduleSizeOf(base_);
    }

    // Handle obtenu mais base/module inconnus : typique d'un processus protege.
    bool protectedProcess() const { return protected_; }
    unsigned protectionLevel() const { return protection_; }
    const std::string& lastError() const { return lastError_; }

    bool read(uint64_t address, void* buffer, size_t size) const;
    bool write(uint64_t address, const void* buffer, size_t size);
    uint64_t readPtr(uint64_t address) const;
    // Lecture de pointeur avec statut : 0 lu avec succes (champ reellement nul) et echec de
    // lecture sont deux choses differentes — un cfg=0 en echec n'est pas un cfg nul.
    bool readPtrChecked(uint64_t address, uint64_t& out) const;
    int readInt(uint64_t address) const;
    float readFloat(uint64_t address) const;
    bool writeFloat(uint64_t address, float value);
    bool writeInt(uint64_t address, int value);

    // Signature "48 8B 05 ?? ?? ?? ?? .." : les octets fixes sont obligatoires.
    uint64_t scan(const std::vector<uint8_t>& pattern, const std::vector<uint8_t>& mask, size_t maxHits = 64,
                  std::vector<uint64_t>* hits = nullptr) const;

    static bool parseSignature(const std::string& sig, std::vector<uint8_t>& pattern, std::vector<uint8_t>& mask);

    // Resout une operande RIP-relative (mov reg,[rip+disp]) vers l'adresse absolue.
    uint64_t resolveRip(uint64_t instruction, int length, int dispOffset) const;

private:
    struct ReaderState;

    uint64_t findBase(const std::string& moduleName) const;
    uint32_t moduleSizeOf(uint64_t moduleBase) const;
    bool isProtected();

    bool startReader(int pid);
    bool regionBounds(uint64_t address, uint64_t& regionBase, uint64_t& regionEnd) const;
    bool fetchWindow(uint64_t address, size_t wanted) const;
    bool readerRead(uint64_t address, void* buffer, size_t size) const;
    bool readerWrite(uint64_t address, const void* buffer, size_t size) const;

    void* handle_ = nullptr;
    uint64_t base_ = 0;
    uint32_t size_ = 0;
    bool protected_ = false;
    unsigned protection_ = 0;
    bool writeGranted_ = false;
    uint32_t lastWriteError_ = 0;
    std::string moduleName_;
    std::string lastError_;
    // Lecteur injecte dans le jeu : indispensable quand l'anti-triche filtre les lectures.
    mutable ReaderState* reader_ = nullptr;
    HHOOK hook_ = nullptr;
};

}  // namespace nr
