#include "ModeConsole.h"
#include <iostream>

ModeConsole::ModeConsole(Grille& g, Cellules& c) : grille(g), cellules(c) {}

void ModeConsole::executerIterations(int nombreIterations) {
    for (int i = 0; i < nombreIterations; i++) {
        cellules.mettreAJour();
    }
}

void ModeConsole::sauvegarderResultat(const std::string& fichierSortie) {
    grille.sauvegarder(fichierSortie);
}

void ModeConsole::demarrer() {

    std::cout << "Nombre d'iterations : ";
    int nombreIterations;
    std::cin >> nombreIterations;

    executerIterations(nombreIterations);

    sauvegarderResultat("C:/Users/mehef/OneDrive/Desktop/Cesi/PrositesA2/POO/ProjetPOO/Projetv1/matrices/Retour des donnees.txt");

    std::cout << "Sauveggard reusit" << std::endl;
}