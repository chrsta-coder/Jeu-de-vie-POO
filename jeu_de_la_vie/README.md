# Jeu de la vie (C++17 / SFML 3)

Deux programmes :
- `jeu` : src/main.cpp + classes de src/
- `tests_unitaires` : tests/tests.cpp + classes de src/ (sans main.cpp)

## Compiler
Avec CMake :
    cmake -S . -B build
    cmake --build build

Ou avec make :
    make jeu              # avec SFML 3
    make jeu_console      # sans SFML
    make test             # tests unitaires

## Lancer
    jeu <fichier> [console|graphique] [maxIterations=100] [delaiMs=100]
    jeu exemples/planeur.txt console 20
    jeu exemples/planeur.txt graphique 200 100

Mode console : résultats dans `<nom_du_fichier>_out/iteration_N.txt`.
Mode graphique : Haut = plus vite, Bas = plus lent, Echap = quitter.
