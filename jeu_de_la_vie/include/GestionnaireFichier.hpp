#pragma once
#include <string>
#include "Grille.hpp"

namespace jdv {

class GestionnaireFichier {
public:
    // Lève std::runtime_error si le fichier est absent ou mal formé.
    static Grille chargerGrille(const std::string& chemin);
};

} // namespace jdv
