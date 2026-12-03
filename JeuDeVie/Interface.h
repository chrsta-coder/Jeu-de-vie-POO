#pragma once
#include "Grille.h"

// Classe abstraite : affichage de la grille (console ou graphique).
class Interface {
public:
    virtual ~Interface();
    virtual void afficher(const Grille& grille) = 0;
};
