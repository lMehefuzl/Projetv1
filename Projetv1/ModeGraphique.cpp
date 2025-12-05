#include "ModeGraphique.h"
#include <iostream>

ModeGraphique::ModeGraphique(Grille& g, Cellules& c)
    : grille(g), cellules(c), pause(true),
    fenetre(sf::VideoMode({ (unsigned int)(g.getLargeur() * tailleCellule), (unsigned int)(g.getHauteur() * tailleCellule) }), "Jeu de la Vie") {
}

void ModeGraphique::chargerGrilleOption() {
    std::cout << "Charger depuis un fichier ? oui ou non : ";
    std::string charger;
    std::cin >> charger;

    if (charger == "oui") {
        grille.chargerDepuisFichier("C:/Users/mehef/OneDrive/Desktop/Cesi/PrositesA2/POO/ProjetPOO/Projetv1/matrices/Mode console.txt");
    }
}

void ModeGraphique::afficherGrille() {
    fenetre.clear();
    sf::RectangleShape cellule(sf::Vector2f(tailleCellule, tailleCellule));

    // Dessiner les cellule qui sont en vie
    for (int x = 0; x < grille.getLargeur(); ++x) {
        for (int y = 0; y < grille.getHauteur(); ++y) {
            if (grille.getCellule(x, y) == 1) {
                cellule.setPosition(sf::Vector2f(x * tailleCellule, y * tailleCellule));
                fenetre.draw(cellule);
            }
        }
    }

    sf::Color couleurGrille(80, 80, 80);
    sf::Vertex ligne[2];

    // verticale
    for (int x = 0; x <= grille.getLargeur(); x++) {
        ligne[0] = sf::Vertex(sf::Vector2f(x * tailleCellule, 0.f), couleurGrille);
        ligne[1] = sf::Vertex(sf::Vector2f(x * tailleCellule, grille.getHauteur() * tailleCellule), couleurGrille);
        fenetre.draw(ligne, 2, sf::PrimitiveType::Lines);
    }

    // horizontale
    for (int y = 0; y <= grille.getHauteur(); y++) {
        ligne[0] = sf::Vertex(sf::Vector2f(0.f, y * tailleCellule), couleurGrille);
        ligne[1] = sf::Vertex(sf::Vector2f(grille.getLargeur() * tailleCellule, y * tailleCellule), couleurGrille);
        fenetre.draw(ligne, 2, sf::PrimitiveType::Lines);
    }

    fenetre.display();
}

void ModeGraphique::demarrer() {
    chargerGrilleOption();
    EcranDemarrage ecranDemarrage(grille.getLargeur() * tailleCellule, grille.getHauteur() * tailleCellule);

    FonctionTouche fonctionTouche(grille, cellules, pause, tailleCellule);

    while (fenetre.isOpen()) {
        fonctionTouche.gererEvenements(fenetre);

        if (!pause) {
            cellules.mettreAJour();
        }

        afficherGrille();
        sf::sleep(sf::milliseconds(100));
    }
}