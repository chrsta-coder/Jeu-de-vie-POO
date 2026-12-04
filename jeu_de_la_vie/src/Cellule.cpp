#include "Cellule.hpp"

namespace jdv {

Cellule::Cellule(bool vivante) {
    changerEtat(vivante);
}

void Cellule::changerEtat(bool vivante) {
    if (vivante)
        etat = &EtatVivant::instance();
    else
        etat = &EtatMort::instance();
}

} // namespace jdv
