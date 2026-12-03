#pragma once
#include "Interface.h"

class InterfaceConsole : public Interface {
public:
    InterfaceConsole();
    void afficher(const Grille& grille) override;
};
