#include "Grille.h"

Grille::Grille(int lignes, int colonnes) : lignes(lignes), colonnes(colonnes) {
    // TODO : remplir la matrice de cellules
}

int Grille::getLignes() const {
    // TODO
    return 0;
}

int Grille::getColonnes() const {
    // TODO
    return 0;
}

int Grille::compterVoisines(int l, int c) const {
    // TODO
    (void)l; (void)c;
    return 0;
}

bool Grille::estVivante(int l, int c) const {
    // TODO
    (void)l; (void)c;
    return false;
}

void Grille::modifieCellule(int l, int c, bool vivant) {
    // TODO
    (void)l; (void)c; (void)vivant;
}

bool Grille::estIdentique(const Grille& autre) const {
    // TODO
    (void)autre;
    return false;
}
