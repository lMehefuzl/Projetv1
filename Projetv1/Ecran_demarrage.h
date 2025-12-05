#pragma once
#ifndef ECRAN_DEMARRAGE_H
#define ECRAN_DEMARRAGE_H

#include <SFML/Graphics.hpp>

class Ecran_demarrage {
private:
    sf::RenderWindow& fenetre;
    sf::Font police;
    int largeurEcran;
    int hauteurEcran;

    bool chargerPolice();

public:
    Ecran_demarrage(sf::RenderWindow& fen, int largeur, int hauteur);

    bool afficher();
    void dessinerBouton(sf::RectangleShape& bouton, sf::Text& texteBouton);
    void dessinerTitre(sf::Text& titre);
};

#endif