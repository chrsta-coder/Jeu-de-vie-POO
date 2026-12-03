#pragma once

// Classe abstraite : état d'une cellule (hiérarchie polymorphe).
class EtatCellule {
public:
    virtual ~EtatCellule();
    virtual bool estVivante() const = 0;
};
