#include "Jeu.hpp"
#include <stdexcept>
#include <utility>

namespace jdv {

Jeu::Jeu(Grille g, const RegleEvolution& r, Interface& i, int maxIter)
    : grille(std::move(g)), regle(r), interface(i), iteration(0), maxIterations(maxIter) {
    if (maxIter < 0)
        throw std::invalid_argument("Le nombre maximal d'itérations doit être positif");
}

bool Jeu::avancer() {
    Grille suivante(grille.getLignes(), grille.getColonnes());
    for (int l = 0; l < grille.getLignes(); ++l)
        for (int c = 0; c < grille.getColonnes(); ++c)
            suivante.definirCellule(l, c,
                regle.prochainEtat(grille.estVivante(l, c), grille.compterVoisines(l, c)));

    if (suivante.estIdentique(grille))
        return false;               // l'automate n'évolue plus

    grille = std::move(suivante);
    ++iteration;
    return true;
}

void Jeu::lancer() {
    interface.afficher(grille);     // état initial (itération 0)
    while (iteration < maxIterations && interface.estActive()) {
        if (!avancer()) break;
        interface.afficher(grille);
    }
}

} // namespace jdv
