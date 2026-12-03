#pragma once
#include <vector>
#include "Cellule.h"

class Grille {
public:
    Grille(int lignes, int colonnes);
    int getLignes() const;
    int getColonnes() const;
    int compterVoisines(int l, int c) const;
    bool estVivante(int l, int c) const;
    void modifieCellule(int l, int c, bool vivant);
    bool estIdentique(const Grille& autre) const;

private:
    int lignes;
    int colonnes;
    std::vector<std::vector<Cellule>> cellules;
};
