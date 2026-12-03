#pragma once

// Classe abstraite : règle de calcul du prochain état d'une cellule.
class RegleEvolution {
public:
    virtual ~RegleEvolution();
    virtual bool prochainEtat(bool vivante, int voisines) const = 0;
};
