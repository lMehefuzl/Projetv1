#include <iostream>
#include <string>
#include "Grille.h"
#include "Cellules.h"
#include "ModeGraphique.h"
#include "ModeConsole.h"

int main() {
    const int largeurGrille = 80;
    const int hauteurGrille = 80;

    std::string reponse;

    std::cout << "Veuillez choisir mode console ou graphique : ";
    std::cin >> reponse;

    Grille grille(largeurGrille, hauteurGrille);
    Cellules cellules(grille);

    if (reponse == "graphique") {
        ModeGraphique modeGraphique(grille, cellules);
        modeGraphique.demarrer();
    }
    else if (reponse == "console") {
        ModeConsole modeConsole(grille, cellules);
        modeConsole.demarrer();
    }
    else {
        std::cout << "Veuillez choisir console ou graphique" << std::endl;
    }
    return 0;
}