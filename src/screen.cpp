#include "screen.h"

#include <algorithm>
#include <cstring>

namespace nr {

ScreenCapture::ScreenCapture(int width, int height) {
    width_ = std::max(8, width);
    height_ = std::max(8, height);
    pixels_.assign(static_cast<size_t>(width_) * static_cast<size_t>(height_), 0);
}

ScreenCapture::~ScreenCapture() {
    release();
}

void ScreenCapture::ensureDc() {
    if (screenDc_)
        return;

    screenDc_ = GetDC(nullptr);
    if (!screenDc_)
        return;

    memDc_ = CreateCompatibleDC(screenDc_);
    if (!memDc_)
        return;

    BITMAPINFO bmi{};
    // hauteur negative : DIB top-down, la ligne 0 du buffer est le haut de l'ecran
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = width_;
    bmi.bmiHeader.biHeight = -height_;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = nullptr;
    bitmap_ = CreateDIBSection(memDc_, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bitmap_)
        return;

    bits_ = static_cast<uint32_t*>(bits);
    SelectObject(memDc_, bitmap_);
}

bool ScreenCapture::grab(int left, int top) {
    ensureDc();
    if (!memDc_ || !screenDc_)
        return false;

    return BitBlt(memDc_, 0, 0, width_, height_, screenDc_, left, top, SRCCOPY | CAPTUREBLT) != 0;
}

void ScreenCapture::refresh() {
    if (!bits_ || pixels_.empty())
        return;
    std::memcpy(pixels_.data(), bits_, pixels_.size() * sizeof(uint32_t));
}

void ScreenCapture::release() {
    if (bitmap_) {
        DeleteObject(bitmap_);
        bitmap_ = nullptr;
    }
    if (memDc_) {
        DeleteDC(memDc_);
        memDc_ = nullptr;
    }
    if (screenDc_) {
        ReleaseDC(nullptr, screenDc_);
        screenDc_ = nullptr;
    }
    bits_ = nullptr;
}

}  // namespace nr
