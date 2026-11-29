#pragma once

#include <windows.h>

#include <initializer_list>
#include <utility>

#include "imgui.h"

namespace nr {

// Theme et widgets du panneau : tout ce qui touche a l'apparence est reuni ici pour que ui.cpp
// reste dedie a l'etat et aux actions.
struct Palette {
    ImVec4 bg{0.125f, 0.125f, 0.125f, 1.0f};
    ImVec4 card{0.176f, 0.176f, 0.176f, 1.0f};
    ImVec4 cardHi{0.227f, 0.227f, 0.227f, 1.0f};
    ImVec4 border{0.318f, 0.318f, 0.318f, 1.0f};
    ImVec4 text{0.910f, 0.925f, 0.949f, 1.0f};
    ImVec4 muted{0.545f, 0.596f, 0.659f, 1.0f};
    // Bleu Fluent des boutons, curseurs et bascules ; le vert reste l'etat arme.
    ImVec4 accent{0.376f, 0.804f, 1.0f, 1.0f};
    ImVec4 accentSoft{0.376f, 0.804f, 1.0f, 0.16f};
    ImVec4 accentInk{0.031f, 0.090f, 0.165f, 1.0f};
    ImVec4 danger{0.941f, 0.333f, 0.361f, 1.0f};
    ImVec4 warn{0.914f, 0.635f, 0.231f, 1.0f};
    ImVec4 info{0.333f, 0.659f, 0.961f, 1.0f};
};

const Palette& palette();
ImFont* fontBold();

// dpiScale = dpi fenetre / 96 : la police est chargee a la bonne taille plutot que mise a
// l'echelle, ce qui evite le texte flou et les tailles incoherentes.
void applyTheme(HWND hwnd);

namespace widget {

// Carte : conteneur arreondi avec titre optionnel. begin/end encadrent le contenu.
void beginCard(const char* name = "##card", float height = 0.0f);
void endCard();
void sectionTitle(const char* title, const ImVec4* tint = nullptr);

// Sous-titre de groupe dans une carte : distingue les interrupteurs des valeurs.
void subLabel(const char* text);

// Bascule animee : renvoie vrai l'image ou l'utilisateur change l'etat. L'appelant ecrit.
bool toggle(const char* label, const char* help, bool on);

// Pastille d'etat : texte court colore sur fond delave. Placee a la suite des autres.
void chip(const char* text, const ImVec4& colour);
void dot(const ImVec4& colour, float radius = 4.0f);
void chips(const std::initializer_list<std::pair<const char*, ImVec4>>& items);

// Segments exclusifs (remplace une liste deroulante pour 2 a 5 choix courts).
bool segmented(const char* label, const char** items, int count, int* current);

// Curseur compact : libelle a gauche, valeur + unite a droite, rail dessous sans doublon.
// L'aide passe en infobulle : la carte reste lisible sans ligne de remarque par reglage.
bool slider(const char* label, int* value, int imin, int imax, const char* unit = "", const char* help = nullptr,
            bool on = true);
void hint(const char* text);

// Bouton d'action principal (rempli) ou secondaire (delie).
bool action(const char* label, bool primary, const ImVec2& size = ImVec2(0, 0));

}  // namespace widget
}  // namespace nr
