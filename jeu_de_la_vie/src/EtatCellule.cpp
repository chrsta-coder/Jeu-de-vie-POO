#include "EtatCellule.hpp"

namespace jdv {

const EtatVivant& EtatVivant::instance() {
    static const EtatVivant unique;
    return unique;
}

const EtatMort& EtatMort::instance() {
    static const EtatMort unique;
    return unique;
}

} // namespace jdv
