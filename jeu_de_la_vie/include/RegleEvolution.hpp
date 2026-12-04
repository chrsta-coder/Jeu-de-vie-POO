#pragma once

namespace jdv {

// Hiérarchie indépendante : on peut ajouter d'autres règles (HighLife, etc.)
// sans toucher à Jeu ni à Grille (principe ouvert/fermé).
class RegleEvolution {
public:
    virtual ~RegleEvolution() = default;
    virtual bool prochainEtat(bool vivante, int voisines) const = 0;
};

class RegleConway : public RegleEvolution {
public:
    bool prochainEtat(bool vivante, int voisines) const override;
};

} // namespace jdv
