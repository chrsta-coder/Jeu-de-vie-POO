#include "InterfaceGraphique.h"

InterfaceGraphique::InterfaceGraphique(int largeur, int hauteur, int tailleCellule, int delaiMs)
    : tailleCellule(tailleCellule), delaiMs(delaiMs) {
    // TODO : créer la fenêtre (largeur x hauteur)
    (void)largeur; (void)hauteur;
}

void InterfaceGraphique::afficher(const Grille& grille) {
    // TODO
    (void)grille;
}

bool InterfaceGraphique::gererEvenements() {
    // TODO
    return false;
}

void InterfaceGraphique::ajusterVitesse(int deltaMs) {
    // TODO
    (void)deltaMs;
}
