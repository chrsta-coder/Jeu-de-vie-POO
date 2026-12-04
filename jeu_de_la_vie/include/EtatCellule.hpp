#pragma once

namespace jdv {

// Classe abstraite : état d'une cellule (polymorphisme d'héritage).
class EtatCellule {
public:
    virtual ~EtatCellule() = default;
    virtual bool estVivante() const = 0;   // méthode virtuelle pure
};

// Les états concrets n'ont pas de données : une seule instance de chaque
// est partagée par toutes les cellules (patron Poids-mouche / Singleton).
class EtatVivant : public EtatCellule {
public:
    bool estVivante() const override { return true; }
    static const EtatVivant& instance();
};

class EtatMort : public EtatCellule {
public:
    bool estVivante() const override { return false; }
    static const EtatMort& instance();
};

} // namespace jdv
