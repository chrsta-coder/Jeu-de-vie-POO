#include "GestionnaireFichier.h"

GestionnaireFichier::GestionnaireFichier(const std::string& dossierSortie)
    : dossierSortie(dossierSortie) {
}

Grille GestionnaireFichier::chargerGrille(const std::string& chemin) const {
    // TODO
    (void)chemin;
    return Grille(0, 0);
}

void GestionnaireFichier::sauvegarderIteration(const Grille& grille, int iteration) const {
    // TODO
    (void)grille; (void)iteration;
}
