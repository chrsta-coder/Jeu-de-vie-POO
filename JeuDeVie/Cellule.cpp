#include "Cellule.h"
#include "EtatVivant.h"
#include "EtatMort.h"

Cellule::Cellule(const EtatCellule* e) : etat(e) {
}

bool Cellule::estVivante() const {
    // TODO
    return false;
}

void Cellule::changerEtat(bool vivante) {
    // TODO
    (void)vivante;
}
