#pragma once
#ifndef CELLULES_H
#define CELLULES_H

#include "Grille.h"

class Cellules {
private:
    Grille& grille;

public:
    Cellules(Grille& g);

  
    int compterVoisins(int x, int y);
    void mettreAJour();
    void inverserCellule(int x, int y);
};

#endif