CXX      ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic -O2
CPPFLAGS += -Iinclude
SFML_LIBS = -lsfml-graphics -lsfml-window -lsfml-system

COEUR = src/EtatCellule.cpp src/Cellule.cpp src/Grille.cpp src/RegleConway.cpp \
        src/GestionnaireFichier.cpp src/InterfaceConsole.cpp src/Jeu.cpp

.PHONY: all clean test

all: jeu tests_unitaires

# Version complete (console + graphique), necessite SFML 3
jeu: $(COEUR) src/InterfaceGraphique.cpp src/main.cpp
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) $^ -o $@ $(SFML_LIBS)

# Version console seule, sans SFML
jeu_console: $(COEUR) src/main.cpp
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) -DSANS_SFML $^ -o $@

tests_unitaires: $(COEUR) tests/tests.cpp
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) $^ -o $@

test: tests_unitaires
	./tests_unitaires

clean:
	rm -rf jeu jeu_console tests_unitaires *_out
