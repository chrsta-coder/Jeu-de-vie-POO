#pragma once
#include "Grille.h"
#include "RegleEvolution.h"
#include "Interface.h"
#include "GestionnaireFichier.h"

class Jeu {
public:
    Jeu(Grille g, const RegleEvolution& r, Interface& i, GestionnaireFichier& gf, int maxIter);
    void lancer();
    bool avancer();
    const Grille& getGrille() const;
    int getIteration() const;

private:
    Grille grille;
    const RegleEvolution& regle;
    Interface& interface;
    GestionnaireFichier& gestionnaire;
    int iteration;
    int maxIterations;
};
