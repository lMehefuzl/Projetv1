#pragma once

#ifndef MODE_CONSOLE_H
#define MODE_CONSOLE_H

#include <string>
#include "Grille.h"

class Mode_console {
private:
    Grille& grille;
    std::string cheminEntree;
    std::string cheminSortie;

public:
    Mode_console(Grille& g, const std::string& entree, const std::string& sortie);

    void executer(int nombreIterations);
    void afficherResultats();
};

#endif