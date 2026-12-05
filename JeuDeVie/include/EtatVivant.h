#pragma once
#include "EtatCellule.h"

class EtatVivant : public EtatCellule {
public:
    EtatVivant();
    bool estVivante() const override;

    // TODO (optionnel) : un seul objet partagé par toutes les cellules
    //   -> constructeur privé + static const EtatVivant& instance();
};
