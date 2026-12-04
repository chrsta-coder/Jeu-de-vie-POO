cmake_minimum_required(VERSION 3.16)
project(JeuDeLaVie LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Classes metier partagees par les deux programmes (sans main)
add_library(coeur STATIC
    src/EtatCellule.cpp src/Cellule.cpp src/Grille.cpp src/RegleConway.cpp
    src/GestionnaireFichier.cpp src/InterfaceConsole.cpp src/Jeu.cpp)
target_include_directories(coeur PUBLIC include)

# Programme 1 : tests unitaires (tests/tests.cpp contient son propre main)
add_executable(tests_unitaires tests/tests.cpp)
target_link_libraries(tests_unitaires PRIVATE coeur)

# Programme 2 : le jeu (src/main.cpp), avec SFML 3 si elle est trouvee
find_package(SFML 3 COMPONENTS Graphics Window System QUIET)
if(SFML_FOUND)
    add_executable(jeu src/main.cpp src/InterfaceGraphique.cpp)
    target_link_libraries(jeu PRIVATE coeur SFML::Graphics SFML::Window SFML::System)
else()
    message(WARNING "SFML 3 introuvable : seule la version console est compilee")
    add_executable(jeu src/main.cpp)
    target_compile_definitions(jeu PRIVATE SANS_SFML)
    target_link_libraries(jeu PRIVATE coeur)
endif()
