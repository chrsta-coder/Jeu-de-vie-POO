#pragma once
#include "EtatCellule.hpp"

namespace jdv {

class Cellule {
public:
    explicit Cellule(bool vivante = false);

    bool estVivante() const { return etat->estVivante(); }  // appel polymorphe
    void changerEtat(bool vivante);

private:
    const EtatCellule* etat;   // pointe vers une instance partagée (non possédée)
};

} // namespace jdv
