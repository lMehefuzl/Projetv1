#include "FonctionTouche.h"

FonctionTouche::FonctionTouche(Grille& g, Cellules& c, bool& p, int tailleCell)
    : grille(g), cellules(c), pause(p), tailleCellule(tailleCell) {
}

void FonctionTouche::gererEvenements(sf::RenderWindow& fenetre) {
    while (auto evenement = fenetre.pollEvent()) {
        if (evenement->is<sf::Event::Closed>()) {
            fenetre.close();
        }

        if (auto* keyPressed = evenement->getIf<sf::Event::KeyPressed>()) {
            gererClavier(keyPressed->code);
        }

        if (auto* SourisAppuie = evenement->getIf<sf::Event::MouseButtonPressed>()) {
            gererSouris(SourisAppuie->position.x, SourisAppuie->position.y);
        }
    }
}

void FonctionTouche::gererClavier(sf::Keyboard::Key touche) {
    if (touche == sf::Keyboard::Key::Space) {
        pause = !pause;  // pause
    }
    if (touche == sf::Keyboard::Key::C) {
        grille.effacer();  // efface tout
    }
    if (touche == sf::Keyboard::Key::S) {
        grille.sauvegarder("C:/Users/mehef/OneDrive/Desktop/Cesi/PrositesA2/POO/ProjetPOO/Projetv1/matrices/Sauvegarde.txt");
    }
}

void FonctionTouche::gererSouris(int sourisX, int sourisY) {
    int x = sourisX / tailleCellule;
    int y = sourisY / tailleCellule;
    cellules.inverserCellule(x, y);
}