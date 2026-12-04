#pragma once
#include <cstddef>
#include <ostream>
#include <vector>
#include "Cellule.hpp"

namespace jdv {

class Grille {
public:
    Grille(int lignes, int colonnes);

    int getLignes() const { return lignes; }
    int getColonnes() const { return colonnes; }

    int compterVoisines(int l, int c) const;
    bool estVivante(int l, int c) const;
    void definirCellule(int l, int c, bool vivant);
    bool estIdentique(const Grille& autre) const;

private:
    int lignes;
    int colonnes;
    std::vector<Cellule> cellules;   // matrice stockée à plat : plus efficace

    std::size_t index(int l, int c) const;
    void verifierIndices(int l, int c) const;
};

// Surcharge d'opérateur (polymorphisme ad hoc) : écrit la grille
// au format du fichier d'entrée ("L C" puis la matrice de 0/1).
std::ostream& operator<<(std::ostream& flux, const Grille& grille);

} // namespace jdv
