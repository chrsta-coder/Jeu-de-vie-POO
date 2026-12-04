#include "InterfaceGraphique.hpp"
#include <algorithm>
#include <optional>
#include "Grille.hpp"

namespace jdv {

InterfaceGraphique::InterfaceGraphique(int lignes, int colonnes, int tailleCellule, int delaiMs)
    : fenetre(sf::VideoMode({static_cast<unsigned>(colonnes * tailleCellule),
                             static_cast<unsigned>(lignes * tailleCellule)}),
              "Jeu de la vie"),
      tailleCellule(tailleCellule),
      delaiMs(delaiMs) {
    fenetre.setFramerateLimit(60);
}

bool InterfaceGraphique::gererEvenements() {
    // SFML 3 : pollEvent renvoie un std::optional<sf::Event>
    while (const std::optional<sf::Event> evenement = fenetre.pollEvent()) {
        if (evenement->is<sf::Event::Closed>()) {
            fenetre.close();
        } else if (const auto* touche = evenement->getIf<sf::Event::KeyPressed>()) {
            switch (touche->code) {
                case sf::Keyboard::Key::Escape: fenetre.close(); break;
                case sf::Keyboard::Key::Up:     delaiMs = std::max(10, delaiMs - 20); break;
                case sf::Keyboard::Key::Down:   delaiMs = std::min(2000, delaiMs + 20); break;
                default: break;
            }
        }
    }
    return fenetre.isOpen();
}

void InterfaceGraphique::afficher(const Grille& grille) {
    if (!gererEvenements()) return;

    fenetre.clear(sf::Color::White);
    const float cote = static_cast<float>(tailleCellule) - 1.f;
    sf::RectangleShape carre({cote, cote});
    carre.setFillColor(sf::Color::Black);
    for (int l = 0; l < grille.getLignes(); ++l) {
        for (int c = 0; c < grille.getColonnes(); ++c) {
            if (grille.estVivante(l, c)) {
                carre.setPosition({static_cast<float>(c * tailleCellule),
                                   static_cast<float>(l * tailleCellule)});
                fenetre.draw(carre);
            }
        }
    }
    fenetre.display();

    // Attente entre deux itérations, en continuant à traiter les événements
    // pour que la fenêtre reste réactive.
    sf::Clock horloge;
    while (fenetre.isOpen() && horloge.getElapsedTime().asMilliseconds() < delaiMs) {
        gererEvenements();
        sf::sleep(sf::milliseconds(5));
    }
}

} // namespace jdv
