#pragma once
#ifndef MODE_GRAPHIQUE_H
#define MODE_GRAPHIQUE_H

#include <SFML/Graphics.hpp>
#include "Grille.h"
#include "Cellules.h"
#include "EcranDemarrage.h"
#include "FonctionTouche.h"

class ModeGraphique {
private:
    const int tailleCellule = 10;
    Grille& grille;      
    Cellules& cellules;  
    sf::RenderWindow fenetre;
    bool pause;

    void afficherGrille();

public:
    ModeGraphique(Grille& g, Cellules& c);

    void demarrer();
    void chargerGrilleOption();
};

#endif