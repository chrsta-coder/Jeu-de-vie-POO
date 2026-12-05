#pragma once
#include <SFML/Graphics.hpp>
#include "Interface.h"

class InterfaceGraphique : public Interface {
public:
    // sf::RenderWindow n'est pas copiable : la fenêtre est créée dans le constructeur.
    InterfaceGraphique(int largeur, int hauteur, int tailleCellule, int delaiMs);
    void afficher(const Grille& grille) override;
    bool gererEvenements();
    void ajusterVitesse(int deltaMs);

private:
    sf::RenderWindow fenetre;
    int tailleCellule;
    int delaiMs;
};
