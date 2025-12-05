#pragma once
#ifndef FONCTION_TOUCHE_H
#define FONCTION_TOUCHE_H

#include <SFML/Graphics.hpp>
#include "Grille.h"
#include "Cellules.h"

class FonctionTouche {
private:
    Grille& grille;
    Cellules& cellules;
    bool& pause;
    int tailleCellule;

public:
    FonctionTouche(Grille& g, Cellules& c, bool& p, int tailleCell);

    void gererEvenements(sf::RenderWindow& fenetre);
    void gererClavier(sf::Keyboard::Key touche);
    void gererSouris(int sourisX, int sourisY);
};

#endif