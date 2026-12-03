#pragma once
#include "EtatCellule.h"

class Cellule {
public:
    Cellule(const EtatCellule* e);
    bool estVivante() const;
    void changerEtat(bool vivante);

private:
    const EtatCellule* etat;
};
