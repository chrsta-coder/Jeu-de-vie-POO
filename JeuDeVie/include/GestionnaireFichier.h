#pragma once
#include <string>
#include "Grille.h"

class GestionnaireFichier {
public:
    GestionnaireFichier(const std::string& dossierSortie);
    Grille chargerGrille(const std::string& chemin) const;
    void sauvegarderIteration(const Grille& grille, int iteration) const;

private:
    std::string dossierSortie;
};
