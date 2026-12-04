#include <exception>
#include <filesystem>
#include <iostream>
#include <string>

#include "GestionnaireFichier.hpp"
#include "InterfaceConsole.hpp"
#include "Jeu.hpp"
#include "RegleEvolution.hpp"
#ifndef SANS_SFML
#include "InterfaceGraphique.hpp"
#endif

using namespace jdv;

static void afficherUsage(const char* programme) {
    std::cerr << "Usage : " << programme
              << " <fichier> [console|graphique] [maxIterations=100] [delaiMs=100]\n";
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        afficherUsage(argv[0]);
        return 1;
    }

    try {
        const std::string chemin = argv[1];
        const std::string mode = (argc > 2) ? argv[2] : "console";
        const int maxIterations = (argc > 3) ? std::stoi(argv[3]) : 100;
        [[maybe_unused]] const int delaiMs = (argc > 4) ? std::stoi(argv[4]) : 100;

        Grille grille = GestionnaireFichier::chargerGrille(chemin);
        RegleConway regle;

        if (mode == "console") {
            const std::string dossier = std::filesystem::path(chemin).stem().string() + "_out";
            InterfaceConsole console(dossier);
            Jeu jeu(grille, regle, console, maxIterations);
            jeu.lancer();
            std::cout << "Terminé après " << jeu.getIteration() << " itération(s). "
                      << "Résultats dans " << dossier << "/\n";
        }
#ifndef SANS_SFML
        else if (mode == "graphique") {
            InterfaceGraphique fenetre(grille.getLignes(), grille.getColonnes(), 10, delaiMs);
            Jeu jeu(grille, regle, fenetre, maxIterations);
            jeu.lancer();
            // La fenêtre reste ouverte sur l'état final jusqu'à sa fermeture.
            while (fenetre.gererEvenements())
                fenetre.afficher(jeu.getGrille());
        }
#endif
        else {
            std::cerr << "Mode inconnu : " << mode << '\n';
            afficherUsage(argv[0]);
            return 1;
        }
    } catch (const std::exception& e) {
        std::cerr << "Erreur : " << e.what() << '\n';
        return 1;
    }
    return 0;
}
