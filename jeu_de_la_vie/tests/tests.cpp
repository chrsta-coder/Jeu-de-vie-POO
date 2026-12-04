#include <cstdio>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

#include "GestionnaireFichier.hpp"
#include "Interface.hpp"
#include "Jeu.hpp"
#include "RegleEvolution.hpp"

using namespace jdv;

// Interface qui n'affiche rien : sert à faire tourner le jeu dans les tests
// (illustration du principe de substitution de Liskov).
class InterfaceMuette : public Interface {
public:
    void afficher(const Grille&) override {}
};

// Construit une grille à partir de chaînes ('#' = vivante, '.' = morte).
static Grille depuisTexte(const std::vector<std::string>& lignes) {
    Grille g(static_cast<int>(lignes.size()), static_cast<int>(lignes[0].size()));
    for (int l = 0; l < g.getLignes(); ++l)
        for (int c = 0; c < g.getColonnes(); ++c)
            g.definirCellule(l, c, lignes[l][c] == '#');
    return g;
}

// Fonction de test demandée : vérifie l'état de la grille après n itérations.
bool verifierEvolution(const Grille& initiale, const Grille& attendue, int nbIterations) {
    RegleConway regle;
    InterfaceMuette muette;
    Jeu jeu(initiale, regle, muette, nbIterations);
    jeu.lancer();
    return jeu.getGrille().estIdentique(attendue);
}

static int echecs = 0;
static void verifier(bool condition, const std::string& nom) {
    std::cout << (condition ? "[OK]    " : "[ECHEC] ") << nom << '\n';
    if (!condition) ++echecs;
}

int main() {
    // Règles de base
    RegleConway r;
    verifier(r.prochainEtat(false, 3), "morte + 3 voisines -> vivante");
    verifier(!r.prochainEtat(false, 2), "morte + 2 voisines -> reste morte");
    verifier(r.prochainEtat(true, 2) && r.prochainEtat(true, 3), "vivante + 2 ou 3 -> survit");
    verifier(!r.prochainEtat(true, 1) && !r.prochainEtat(true, 4), "vivante + 1 ou 4 -> meurt");

    // Comptage des voisines, y compris en bordure
    Grille g = depuisTexte({"##.", "#..", "..."});
    verifier(g.compterVoisines(0, 0) == 2, "voisines du coin (0,0) = 2");
    verifier(g.compterVoisines(1, 1) == 3, "voisines du centre = 3");

    // Bloc : figure stable
    Grille bloc = depuisTexte({"....", ".##.", ".##.", "...."});
    verifier(verifierEvolution(bloc, bloc, 10), "bloc stable apres 10 iterations");

    // Clignotant : période 2
    Grille horiz = depuisTexte({".....", ".....", ".###.", ".....", "....."});
    Grille vert  = depuisTexte({".....", "..#..", "..#..", "..#..", "....."});
    verifier(verifierEvolution(horiz, vert, 1), "clignotant apres 1 iteration");
    verifier(verifierEvolution(horiz, horiz, 2), "clignotant apres 2 iterations");

    // Planeur : se décale d'une case en diagonale toutes les 4 itérations
    Grille planeur = depuisTexte({".#....", "..#...", "###...", "......", "......", "......"});
    Grille decale  = depuisTexte({"......", "..#...", "...#..", ".###..", "......", "......"});
    verifier(verifierEvolution(planeur, decale, 4), "planeur decale apres 4 iterations");

    // Arrêt quand l'automate n'évolue plus
    {
        RegleConway regle;
        InterfaceMuette muette;
        Jeu jeu(bloc, regle, muette, 50);
        jeu.lancer();
        verifier(jeu.getIteration() == 0, "arret immediat sur une grille stable");
    }

    // Lecture de fichier
    {
        const std::string chemin = "test_tmp.txt";
        std::ofstream(chemin) << "3 3\n0 1 0\n0 1 0\n0 1 0\n";
        Grille lue = GestionnaireFichier::chargerGrille(chemin);
        verifier(lue.estIdentique(depuisTexte({".#.", ".#.", ".#."})), "lecture d'un fichier valide");

        std::ofstream(chemin) << "2 2\n0 1\n2 0\n";
        bool exception = false;
        try { GestionnaireFichier::chargerGrille(chemin); } catch (const std::runtime_error&) { exception = true; }
        verifier(exception, "fichier invalide -> exception");
        std::remove(chemin.c_str());
    }

    std::cout << (echecs == 0 ? "\nTous les tests passent.\n" : "\nCertains tests ont echoue.\n");
    return echecs == 0 ? 0 : 1;
}
