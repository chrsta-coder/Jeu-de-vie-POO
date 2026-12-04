#include "Grille.hpp"
#include <stdexcept>
#include <string>

namespace jdv {

Grille::Grille(int lignes, int colonnes) : lignes(lignes), colonnes(colonnes) {
    if (lignes <= 0 || colonnes <= 0)
        throw std::invalid_argument("Dimensions de grille invalides : " +
                                    std::to_string(lignes) + " x " + std::to_string(colonnes));
    cellules.assign(static_cast<std::size_t>(lignes) * colonnes, Cellule(false));
}

std::size_t Grille::index(int l, int c) const {
    return static_cast<std::size_t>(l) * colonnes + c;
}

void Grille::verifierIndices(int l, int c) const {
    if (l < 0 || l >= lignes || c < 0 || c >= colonnes)
        throw std::out_of_range("Cellule hors grille : (" + std::to_string(l) + ", " +
                                std::to_string(c) + ")");
}

bool Grille::estVivante(int l, int c) const {
    verifierIndices(l, c);
    return cellules[index(l, c)].estVivante();
}

void Grille::definirCellule(int l, int c, bool vivant) {
    verifierIndices(l, c);
    cellules[index(l, c)].changerEtat(vivant);
}

// Les bordures ne sont pas reliées : une case hors de la grille compte comme morte.
int Grille::compterVoisines(int l, int c) const {
    verifierIndices(l, c);
    int total = 0;
    for (int dl = -1; dl <= 1; ++dl) {
        for (int dc = -1; dc <= 1; ++dc) {
            if (dl == 0 && dc == 0) continue;
            const int nl = l + dl;
            const int nc = c + dc;
            if (nl >= 0 && nl < lignes && nc >= 0 && nc < colonnes &&
                cellules[index(nl, nc)].estVivante())
                ++total;
        }
    }
    return total;
}

bool Grille::estIdentique(const Grille& autre) const {
    if (lignes != autre.lignes || colonnes != autre.colonnes) return false;
    for (std::size_t i = 0; i < cellules.size(); ++i)
        if (cellules[i].estVivante() != autre.cellules[i].estVivante()) return false;
    return true;
}

std::ostream& operator<<(std::ostream& flux, const Grille& grille) {
    flux << grille.getLignes() << ' ' << grille.getColonnes() << '\n';
    for (int l = 0; l < grille.getLignes(); ++l) {
        for (int c = 0; c < grille.getColonnes(); ++c) {
            if (c > 0) flux << ' ';
            flux << (grille.estVivante(l, c) ? '1' : '0');
        }
        flux << '\n';
    }
    return flux;
}

} // namespace jdv
