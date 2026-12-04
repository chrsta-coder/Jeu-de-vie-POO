#include "RegleEvolution.hpp"

namespace jdv {

// - une cellule morte avec exactement 3 voisines vivantes devient vivante ;
// - une cellule vivante avec 2 ou 3 voisines vivantes reste vivante, sinon elle meurt.
bool RegleConway::prochainEtat(bool vivante, int voisines) const {
    if (vivante)
        return voisines == 2 || voisines == 3;
    return voisines == 3;
}

} // namespace jdv
