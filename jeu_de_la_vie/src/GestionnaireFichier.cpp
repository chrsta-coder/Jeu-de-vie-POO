#include "GestionnaireFichier.hpp"
#include <fstream>
#include <stdexcept>

namespace jdv {

Grille GestionnaireFichier::chargerGrille(const std::string& chemin) {
    std::ifstream fichier(chemin);
    if (!fichier)
        throw std::runtime_error("Impossible d'ouvrir le fichier : " + chemin);

    int lignes = 0, colonnes = 0;
    if (!(fichier >> lignes >> colonnes) || lignes <= 0 || colonnes <= 0)
        throw std::runtime_error("Première ligne invalide (attendu : \"lignes colonnes\" > 0)");

    Grille grille(lignes, colonnes);
    for (int l = 0; l < lignes; ++l) {
        for (int c = 0; c < colonnes; ++c) {
            int valeur;
            if (!(fichier >> valeur))
                throw std::runtime_error("Données manquantes à la ligne " + std::to_string(l + 1) +
                                         ", colonne " + std::to_string(c + 1));
            if (valeur != 0 && valeur != 1)
                throw std::runtime_error("Valeur invalide (" + std::to_string(valeur) +
                                         ") : seuls 0 et 1 sont acceptés");
            grille.definirCellule(l, c, valeur == 1);
        }
    }

    int surplus;
    if (fichier >> surplus)
        throw std::runtime_error("Le fichier contient plus de valeurs que la taille annoncée");

    return grille;
}

} // namespace jdv
