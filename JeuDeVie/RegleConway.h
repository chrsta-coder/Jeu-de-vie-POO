#pragma once
#include "RegleEvolution.h"

class RegleConway : public RegleEvolution {
public:
    RegleConway();
    bool prochainEtat(bool vivante, int voisines) const override;
};
