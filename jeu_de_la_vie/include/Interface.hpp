#pragma once

namespace jdv {

class Grille;

// Abstraction de l'affichage : Jeu ne connaît que cette classe,
// la logique métier est donc découplée de la console et de SFML.
class Interface {
public:
    virtual ~Interface() = default;
    virtual void afficher(const Grille& grille) = 0;

    // Permet à l'interface de demander l'arrêt (ex. fenêtre fermée).
    virtual bool estActive() const { return true; }
};

} // namespace jdv
