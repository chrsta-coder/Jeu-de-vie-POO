#pragma once
#include <SFML/Graphics.hpp>
#include "Interface.hpp"

namespace jdv {

// Affichage SFML 3.x.
// Touches : Haut = plus rapide, Bas = plus lent, Echap = quitter.
class InterfaceGraphique : public Interface {
public:
    InterfaceGraphique(int lignes, int colonnes, int tailleCellule = 10, int delaiMs = 100);

    void afficher(const Grille& grille) override;
    bool gererEvenements();               // false si la fenêtre a été fermée
    bool estActive() const override { return fenetre.isOpen(); }

private:
    sf::RenderWindow fenetre;
    int tailleCellule;
    int delaiMs;   // durée entre deux itérations
};

} // namespace jdv
