#pragma once
#include <string>
#include "Interface.hpp"

namespace jdv {

class InterfaceConsole : public Interface {
public:
    explicit InterfaceConsole(const std::string& dossierSortie, bool afficherTerminal = true);

    void afficher(const Grille& grille) override;
    void sauvegarderIteration(const Grille& grille, int iteration) const;

private:
    std::string dossierSortie;
    bool afficherTerminal;
    int compteur = 0;   // numéro de l'itération en cours d'affichage
};

} // namespace jdv
