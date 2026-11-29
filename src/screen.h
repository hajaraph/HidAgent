#pragma once

#include <windows.h>

#include <cstdint>
#include <vector>

namespace nr {

// Capture GDI d'une zone de l'ecran dans un buffer reutilise. Aucune dependance, aucune
// lecture dans le processus du jeu : on ne regarde que des pixels affiches.
class ScreenCapture {
public:
    ScreenCapture(int width, int height);
    ~ScreenCapture();

    ScreenCapture(const ScreenCapture&) = delete;
    ScreenCapture& operator=(const ScreenCapture&) = delete;

    int width() const { return width_; }
    int height() const { return height_; }

    // Pixels BGRA de la derniere capture, ligne par ligne de haut en bas.
    const uint32_t* pixels() const { return pixels_.data(); }

    bool grab(int left, int top);
    void refresh();

private:
    void ensureDc();
    void release();

    HDC screenDc_ = nullptr;
    HDC memDc_ = nullptr;
    HBITMAP bitmap_ = nullptr;
    uint32_t* bits_ = nullptr;
    int width_ = 0;
    int height_ = 0;
    std::vector<uint32_t> pixels_;
};

}  // namespace nr
