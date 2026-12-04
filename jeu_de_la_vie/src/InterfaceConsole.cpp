#include "InterfaceConsole.hpp"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include "Grille.hpp"

namespace fs = std::filesystem;

namespace jdv {

InterfaceConsole::InterfaceConsole(const std::string& dossierSortie, bool afficherTerminal)
    : dossierSortie(dossierSortie), afficherTerminal(afficherTerminal) {
    fs::create_directories(dossierSortie);
}

void InterfaceConsole::afficher(const Grille& grille) {
    if (afficherTerminal) {
        std::cout << "--- Iteration " << compteur << " ---\n";
        for (int l = 0; l < grille.getLignes(); ++l) {
            for (int c = 0; c < grille.getColonnes(); ++c)
                std::cout << (grille.estVivante(l, c) ? '#' : '.');
            std::cout << '\n';
        }
    }
    sauvegarderIteration(grille, compteur);
    ++compteur;
}

void InterfaceConsole::sauvegarderIteration(const Grille& grille, int iteration) const {
    const fs::path chemin = fs::path(dossierSortie) / ("iteration_" + std::to_string(iteration) + ".txt");
    std::ofstream fichier(chemin);
    if (!fichier)
        throw std::runtime_error("Impossible d'écrire le fichier " + chemin.string());
    fichier << grille;   // operator<< défini dans Grille.hpp
}

} // namespace jdv
