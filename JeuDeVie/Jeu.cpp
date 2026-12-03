#include "Jeu.h"

Jeu::Jeu(Grille g, const RegleEvolution& r, Interface& i, GestionnaireFichier& gf, int maxIter)
    : grille(g), regle(r), interface(i), gestionnaire(gf), iteration(0), maxIterations(maxIter) {
}

void Jeu::lancer() {
    // TODO
}

bool Jeu::avancer() {
    // TODO
    return false;
}

const Grille& Jeu::getGrille() const {
    // TODO
    return grille;
}

int Jeu::getIteration() const {
    // TODO
    return 0;
}
