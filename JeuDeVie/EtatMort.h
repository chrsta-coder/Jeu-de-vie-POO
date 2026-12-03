#pragma once
#include "EtatCellule.h"

class EtatMort : public EtatCellule {
public:
    EtatMort();
    bool estVivante() const override;

    // TODO (optionnel) : un seul objet partagé par toutes les cellules
    //   -> constructeur privé + static const EtatMort& instance();
};
