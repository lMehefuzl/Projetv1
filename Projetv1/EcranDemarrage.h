#pragma once
#ifndef ECRAN_DEMARRAGE_H
#define ECRAN_DEMARRAGE_H

#include <SFML/Graphics.hpp>

class EcranDemarrage {
private:
    sf::Font police;
    sf::RectangleShape bouton;
    sf::Text texteBouton;
    sf::Text titre;
    int largeurFenetre;
    int hauteurFenetre;

    void initialiserBouton();
    void initialiserTitre();

public:
    EcranDemarrage(int largeur, int hauteur);

    bool chargerPolice();
    bool afficher(sf::RenderWindow& fenetre);
};

#endif