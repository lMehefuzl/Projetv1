#pragma once
#ifndef MODE_CONSOLE_H
#define MODE_CONSOLE_H

#include "Grille.h"
#include "Cellules.h"
#include <string>

class ModeConsole {
private:
    Grille& grille; 
    Cellules& cellules; 

public:
    ModeConsole(Grille& g, Cellules& c);

    void demarrer();
    void executerIterations(int nombreIterations);
    void sauvegarderResultat(const std::string& fichierSortie);
};

#endif