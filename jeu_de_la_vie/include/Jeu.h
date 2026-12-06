#pragma once
#include "Grille.h"
#include "Interface.h"
#include "RegleEvolution.h"

namespace jdv {

class Jeu {
private:
    Grille grille;                  // composition : Jeu possède sa grille
    const RegleEvolution& regle;    // association : règle fournie de l'extérieur
    Interface& interface;           // association : affichage fourni de l'extérieur
    int iteration;
    int maxIterations;

public:
    Jeu(Grille g, const RegleEvolution& r, Interface& i, int maxIter);

    void lancer();       // boucle complète jusqu'à stabilité ou maxIterations
    bool avancer();      // une itération ; renvoie false si la grille n'évolue plus

    const Grille& getGrille() const { return grille; }
    int getIteration() const { return iteration; }


};

} // namespace jdv
