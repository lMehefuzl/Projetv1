#pragma once
#ifndef GRAPHIQUE_H
#define GRAPHIQUE_H

#include <SFML/Graphics.hpp>
#include "Grille.h"

class Graphique {
private:
    int tailleCellule;
    sf::RenderWindow& fenetre;

public:
    Graphique(sf::RenderWindow& fen, int taille = 10);

    void afficherGrille(const Grille& grille);
    void dessinerCellules(const Grille& grille);
    void dessinerLignesGrille(const Grille& grille);
};

#endif
