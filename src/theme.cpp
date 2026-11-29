#include "theme.h"

#include <string>

#include "core.h"

#include <cstdio>
#include <initializer_list>
#include <unordered_map>
#include <utility>

namespace nr {
namespace {

constexpr float kRadius = 8.0f;
constexpr float kRadiusBig = 12.0f;

ImFont* g_fontBold = nullptr;

// Progression de bascule parEtat : un switch qui se deplace plustot qu'il ne bascule.
std::unordered_map<const void*, float>& knobs() {
    static std::unordered_map<const void*, float> knobs;
    return knobs;
}

float ease(float current, float target, float dt) {
    const float rate = 14.0f;
    return current + (target - current) * (dt * rate > 1.0f ? 1.0f : dt * rate);
}

// ImGui lache une assertion Debug des qu'un TTF manque, avant de rendre nullptr : la chaine de
// repli ne servait donc a rien hors Release. On regarde le disque d'abord.
ImFont* tryFont(ImFontAtlas* fonts, const char* file, float size) {
    char dir[MAX_PATH]{};
    if (GetWindowsDirectoryA(dir, MAX_PATH) == 0)
        return nullptr;

    const std::string path = std::string(dir) + "\\Fonts\\" + file;
    if (GetFileAttributesA(path.c_str()) == INVALID_FILE_ATTRIBUTES)
        return nullptr;
    return fonts->AddFontFromFileTTF(path.c_str(), size, nullptr, fonts->GetGlyphRangesDefault());
}

}  // namespace

const Palette& palette() {
    static const Palette p;
    return p;
}

ImFont* fontBold() { return g_fontBold; }

void applyTheme(HWND hwnd) {
    ImGuiIO& io = ImGui::GetIO();
    float scale = 1.0f;
    if (hwnd) {
        const UINT dpi = GetDpiForWindow(hwnd);
        if (dpi != 0)
            scale = static_cast<float>(dpi) / 96.0f;
    }

    // Segoe UI charge a la taille reelle : un rendu bitmap mis a l'echelle devient flou des que
    // l'ecran n'est pas a 96 dpi.
    struct Candidate {
        const char* file;
        float size;
    };
    static const Candidate regular[] = {
        {"segoeui.ttf", 15.5f},
        {"tahoma.ttf", 15.0f},
    };
    static const Candidate bold[] = {
        {"seguisb.ttf", 15.5f},
        {"segoeuib.ttf", 15.5f},
    };

    ImFont* base = nullptr;
    for (const auto& c : regular) {
        base = tryFont(io.Fonts, c.file, c.size * scale);
        if (base) {
            break;
        }
    }
    if (!base)
        base = io.Fonts->AddFontDefault();
    io.FontDefault = base;

    for (const auto& c : bold) {
        g_fontBold = tryFont(io.Fonts, c.file, c.size * scale);
        if (g_fontBold) {
            break;
        }
    }
    if (!g_fontBold)
        g_fontBold = base;

    // Cuit l'atlas seance tenante : tant qu'il n'est pas construit, font->ContainerAtlas est nul
    // et un PushFont du premier cadre dereference cette nullite.
    io.Fonts->Build();


ImGuiStyle& s = ImGui::GetStyle();
    s.WindowPadding = ImVec2(16, 16);
    s.FramePadding = ImVec2(10, 6);
    s.ItemSpacing = ImVec2(8, 8);
    s.ItemInnerSpacing = ImVec2(6, 4);
    s.CellPadding = ImVec2(8, 6);
    s.IndentSpacing = 16.0f;
    s.ScrollbarSize = 10.0f;
    s.GrabMinSize = 14.0f;
    s.WindowRounding = 0.0f;
    s.ChildRounding = kRadius;
    s.FrameRounding = 4.0f;
    s.PopupRounding = 4.0f;
    s.ScrollbarRounding = 6.0f;
    s.GrabRounding = 4.0f;
    s.WindowBorderSize = 0.0f;
    s.ChildBorderSize = 0.0f;
    s.FrameBorderSize = 0.0f;
    s.PopupBorderSize = 1.0f;
    s.TabBorderSize = 0.0f;
    s.WindowTitleAlign = ImVec2(0.0f, 0.5f);

    const Palette& p = palette();
    ImVec4* c = s.Colors;
    c[ImGuiCol_WindowBg] = p.bg;
    c[ImGuiCol_ChildBg] = p.card;
    c[ImGuiCol_PopupBg] = ImVec4(p.card.x, p.card.y, p.card.z, 0.99f);
    c[ImGuiCol_Border] = p.border;
    c[ImGuiCol_BorderShadow] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_Text] = p.text;
    c[ImGuiCol_TextDisabled] = p.muted;
    c[ImGuiCol_TextSelectedBg] = ImVec4(p.accent.x, p.accent.y, p.accent.z, 0.25f);

    c[ImGuiCol_FrameBg] = p.cardHi;
    c[ImGuiCol_FrameBgHovered] = ImVec4(p.cardHi.x * 1.35f, p.cardHi.y * 1.35f, p.cardHi.z * 1.35f, 1.0f);
    c[ImGuiCol_FrameBgActive] = ImVec4(p.cardHi.x * 1.6f, p.cardHi.y * 1.6f, p.cardHi.z * 1.6f, 1.0f);

    c[ImGuiCol_Button] = p.cardHi;
    c[ImGuiCol_ButtonHovered] = ImVec4(p.cardHi.x * 1.5f, p.cardHi.y * 1.5f, p.cardHi.z * 1.5f, 1.0f);
    c[ImGuiCol_ButtonActive] = ImVec4(p.accent.x * 0.55f, p.accent.y * 0.55f, p.accent.z * 0.55f, 1.0f);

    c[ImGuiCol_CheckMark] = p.accent;
    c[ImGuiCol_SliderGrab] = p.accent;
    c[ImGuiCol_SliderGrabActive] = ImVec4(p.accent.x * 1.15f, p.accent.y * 1.15f, p.accent.z * 1.15f, 1.0f);
    c[ImGuiCol_ScrollbarBg] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_ScrollbarGrab] = ImVec4(p.border.x, p.border.y, p.border.z, 0.9f);
    c[ImGuiCol_ScrollbarGrabHovered] = p.muted;
    c[ImGuiCol_ScrollbarGrabActive] = p.text;
    c[ImGuiCol_Separator] = ImVec4(p.border.x, p.border.y, p.border.z, 0.85f);
    c[ImGuiCol_SeparatorHovered] = p.accent;
    c[ImGuiCol_SeparatorActive] = p.accent;
    c[ImGuiCol_Header] = ImVec4(p.accent.x, p.accent.y, p.accent.z, 0.16f);
    c[ImGuiCol_HeaderHovered] = ImVec4(p.accent.x, p.accent.y, p.accent.z, 0.26f);
    c[ImGuiCol_HeaderActive] = ImVec4(p.accent.x, p.accent.y, p.accent.z, 0.34f);
    c[ImGuiCol_ResizeGrip] = ImVec4(p.border.x, p.border.y, p.border.z, 0.4f);
    c[ImGuiCol_ResizeGripHovered] = p.accent;
    c[ImGuiCol_ResizeGripActive] = p.accent;
    c[ImGuiCol_TitleBg] = p.bg;
    c[ImGuiCol_TitleBgActive] = p.card;
    c[ImGuiCol_NavHighlight] = p.accent;
}

namespace widget {

void beginCard(const char* name, float height) {
    const Palette& p = palette();
    ImGui::PushStyleColor(ImGuiCol_ChildBg, p.card);
    ImGui::PushStyleColor(ImGuiCol_Border, p.border);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(12, 10));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, kRadius);
    ImGui::PushStyleVar(ImGuiStyleVar_ChildBorderSize, 1.0f);
    // AlwaysUseWindowPadding : sans lui une fenetre enfant a un padding nul et le contenu colle
    // au bord de la carte, d'ou les marges inexistantes.
    ImGui::BeginChild(name, ImVec2(0, height),
                      ImGuiChildFlags_AutoResizeY | ImGuiChildFlags_AlwaysUseWindowPadding);
}

void endCard() {
    ImGui::EndChild();
    ImGui::PopStyleVar(3);
    ImGui::PopStyleColor(2);
}

void sectionTitle(const char* title, const ImVec4* tint) {
    const Palette& p = palette();
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float lineH = ImGui::GetTextLineHeight();

    // Barre d'accent : repere la section d'un coup d'oeil, comme un entete de groupe Windows.
    ImGui::GetWindowDrawList()->AddRectFilled(ImVec2(origin.x, origin.y + 1.0f),
                                              ImVec2(origin.x + 3.0f, origin.y + lineH - 1.0f),
                                              ImGui::GetColorU32(tint ? *tint : p.accent), 2.0f);
    ImGui::SetCursorScreenPos(ImVec2(origin.x + 11.0f, origin.y));
    ImGui::PushFont(g_fontBold);
    ImGui::PushStyleColor(ImGuiCol_Text, tint ? *tint : p.text);
    ImGui::TextUnformatted(title);
    ImGui::PopStyleColor();
    ImGui::PopFont();
}

void subLabel(const char* text) {
    const Palette& p = palette();
    ImGui::Spacing();
    ImGui::PushFont(g_fontBold);
    ImGui::PushStyleColor(ImGuiCol_Text, p.muted);
    ImGui::TextUnformatted(text);
    ImGui::PopStyleColor();
    ImGui::PopFont();
    ImGui::Spacing();
}

bool toggle(const char* label, const char* help, bool on) {
    const Palette& p = palette();
    ImDrawList* dl = ImGui::GetWindowDrawList();
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    // Deux lignes de texte quand il y a une aide : la hauteur doit les couvrir, sinon le bas de
    // l'aide depasse et se fait roger par le bord de la carte.
    const float height = help ? 40.0f : 30.0f;

    const ImGuiID id = ImGui::GetID(label);
    bool changed = false;
    ImGui::PushID(label);
    ImGui::InvisibleButton("##toggle", ImVec2(width, height));
    if (ImGui::IsItemClicked())
        changed = true;
    const bool hovered = ImGui::IsItemHovered();
    if (hovered && help)
        ImGui::SetTooltip("%s", help);
    ImGui::PopID();

    constexpr float kSwitchW = 38.0f, kSwitchH = 22.0f, kPad = 3.0f, kKnob = 8.0f;
    const float travel = kSwitchW - kPad * 2.0f - kKnob * 2.0f;
    // Cle = ID de la ligne : une adresse de pile locale changerait a chaque image.
    float& anim = knobs()[reinterpret_cast<const void*>(static_cast<uintptr_t>(id))];
    anim = ease(anim, on ? 1.0f : 0.0f, ImGui::GetIO().DeltaTime);

    // La bascule s'aligne sur la premiere ligne, pas sur le centre du bloc de deux lignes.
    const float trackY = origin.y + (help ? 1.0f : (height - kSwitchH) * 0.5f);
    const ImVec2 trackMin(origin.x + width - kSwitchW, trackY);
    const ImVec2 trackMax(origin.x + width, trackMin.y + kSwitchH);
    ImVec4 wash = p.accent;
    wash.w = on ? (hovered ? 0.95f : 0.85f) : 0.0f;
    dl->AddRectFilled(trackMin, trackMax,
                      ImGui::GetColorU32(on ? wash : ImVec4(p.cardHi.x, p.cardHi.y, p.cardHi.z, 1.0f)), kSwitchH * 0.5f);
    dl->AddRect(trackMin, trackMax, ImGui::GetColorU32(on ? p.accent : p.border), kSwitchH * 0.5f);
    dl->AddCircleFilled(ImVec2(trackMin.x + kPad + kKnob + travel * anim, (trackMin.y + trackMax.y) * 0.5f), kKnob - 1.0f,
                        ImGui::GetColorU32(on ? p.accentInk : (hovered ? p.text : p.muted)));

    const float labelY = origin.y + (help ? 1.0f : (height - ImGui::CalcTextSize(label).y) * 0.5f);
    dl->AddText(ImVec2(origin.x, labelY), ImGui::GetColorU32(p.text), label);
    if (help)
        dl->AddText(ImVec2(origin.x, origin.y + 21.0f), ImGui::GetColorU32(p.muted), help);
    return changed;
}

void dot(const ImVec4& colour, float radius) {
    const ImVec2 pos = ImGui::GetCursorScreenPos();
    ImGui::GetWindowDrawList()->AddCircleFilled(ImVec2(pos.x + radius, pos.y + radius), radius,
                                                ImGui::GetColorU32(colour));
    ImGui::Dummy(ImVec2(radius * 2.0f + 4.0f, radius * 2.0f));
}

void chip(const char* text, const ImVec4& colour) {
    const ImVec2 size = ImGui::CalcTextSize(text);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    ImDrawList* dl = ImGui::GetWindowDrawList();

    ImVec4 wash = colour;
    wash.w = 0.17f;
    dl->AddRectFilled(origin, ImVec2(origin.x + size.x + 14.0f, origin.y + size.y + 6.0f),
                      ImGui::GetColorU32(wash), kRadius);
    dl->AddText(ImVec2(origin.x + 7.0f, origin.y + 3.0f), ImGui::GetColorU32(colour), text);

    ImGui::Dummy(ImVec2(size.x + 14.0f + ImGui::GetStyle().ItemSpacing.x, size.y + 6.0f));
}

void chips(const std::initializer_list<std::pair<const char*, ImVec4>>& items) {
    bool first = true;
    for (const auto& item : items) {
        if (!first)
            ImGui::SameLine();
        chip(item.first, item.second);
        first = false;
    }
    ImGui::NewLine();
}

bool segmented(const char* label, const char** items, int count, int* current) {
    const Palette& p = palette();
    if (label) {
        ImGui::TextUnformatted(label);
        ImGui::Spacing();
    }

    bool changed = false;
    for (int i = 0; i < count; ++i) {
        if (i)
            ImGui::SameLine();
        const bool active = *current == i;
        ImGui::PushStyleColor(ImGuiCol_Button, active ? ImVec4(p.accent.x, p.accent.y, p.accent.z, 1.0f) : p.cardHi);
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, active ? p.accent : ImVec4(p.cardHi.x * 1.5f, p.cardHi.y * 1.5f,
                                                                                 p.cardHi.z * 1.5f, 1.0f));
        ImGui::PushStyleColor(ImGuiCol_Text, active ? p.accentInk : p.text);
        ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 4.0f);
        if (ImGui::Button(items[i], ImVec2(0, 26))) {
            *current = i;
            changed = true;
        }
        ImGui::PopStyleVar();
        ImGui::PopStyleColor(3);
    }
    return changed;
}

bool slider(const char* label, int* value, int imin, int imax, const char* unit, const char* help, bool on) {
    const Palette& p = palette();
    char readout[48];
    if (unit && unit[0])
        std::snprintf(readout, sizeof(readout), "%d %s", *value, unit);
    else
        std::snprintf(readout, sizeof(readout), "%d", *value);

    ImGui::PushStyleColor(ImGuiCol_Text, on ? p.text : p.muted);
    ImGui::TextUnformatted(label);
    ImGui::PopStyleColor();
    const bool overLabel = ImGui::IsItemHovered();

    // La valeur colle au bord droit : une seule lecture, pas de doublon dans le rail.
    ImGui::SameLine(ImGui::GetWindowContentRegionMax().x - ImGui::CalcTextSize(readout).x);
    ImGui::PushStyleColor(ImGuiCol_Text, on ? p.accent : p.muted);
    ImGui::TextUnformatted(readout);
    ImGui::PopStyleColor();

    ImGui::PushID(label);
    ImGui::SetNextItemWidth(-1);
    const bool changed = ImGui::SliderInt("##v", value, imin, imax, "");
    ImGui::PopID();

    if (help && (overLabel || ImGui::IsItemHovered()))
        ImGui::SetTooltip("%s", help);
    return changed;
}

void hint(const char* text) {
    ImGui::PushStyleColor(ImGuiCol_Text, palette().muted);
    ImGui::TextWrapped("%s", text);
    ImGui::PopStyleColor();
}

bool action(const char* label, bool primary, const ImVec2& size) {
    const Palette& p = palette();
    ImGui::PushStyleColor(ImGuiCol_Button, primary ? p.accent : p.cardHi);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, primary ? ImVec4(p.accent.x * 1.1f, p.accent.y * 1.1f,
                                                                   p.accent.z * 1.1f, 1.0f)
                                                           : ImVec4(p.cardHi.x * 1.6f, p.cardHi.y * 1.6f,
                                                                    p.cardHi.z * 1.6f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, primary ? p.accent : p.cardHi);
    ImGui::PushStyleColor(ImGuiCol_Text, primary ? p.accentInk : p.text);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 4.0f);
    if (primary)
        ImGui::PushFont(g_fontBold);
    const bool clicked = ImGui::Button(label, size);
    if (primary)
        ImGui::PopFont();
    ImGui::PopStyleVar();
    ImGui::PopStyleColor(4);
    return clicked;
}

}  // namespace widget
}  // namespace nr
