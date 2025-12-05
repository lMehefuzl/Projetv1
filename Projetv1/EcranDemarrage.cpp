#include "EcranDemarrage.h"

EcranDemarrage::EcranDemarrage(int largeur, int hauteur)
    : largeurFenetre(largeur), hauteurFenetre(hauteur),texteBouton(police), titre(police) { 
    initialiserBouton();
}

void EcranDemarrage::initialiserBouton() {
    bouton.setSize(sf::Vector2f(200.f, 60.f));
    bouton.setPosition(sf::Vector2f((largeurFenetre - 200.f) / 2.f, (hauteurFenetre - 60.f) / 2.f));
    bouton.setFillColor(sf::Color(0, 150, 0));
    bouton.setOutlineThickness(3.f);
    bouton.setOutlineColor(sf::Color::White);
}

void EcranDemarrage::initialiserTitre() {
    titre.setString("JEU DE LA VIE");
    titre.setCharacterSize(50);
    titre.setPosition(sf::Vector2f(largeurFenetre / 2.f - 200.f, 100.f));
    titre.setFillColor(sf::Color::White);
}

bool EcranDemarrage::chargerPolice() {
    if (police.openFromFile("C:/Windows/Fonts/arial.ttf")) {

        texteBouton.setString("Jouer");
        texteBouton.setCharacterSize(30);
        texteBouton.setPosition(sf::Vector2f(bouton.getPosition().x + 60.f,
            bouton.getPosition().y + 10.f));
        texteBouton.setFillColor(sf::Color::White);

        initialiserTitre();
        return true;
    }
    return false;
}

bool EcranDemarrage::afficher(sf::RenderWindow& fenetre) {
    while (fenetre.isOpen()) {
        while (const auto event = fenetre.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                fenetre.close();
                return false;
            }

            if (const auto* SourisAsspuie = event->getIf<sf::Event::MouseButtonPressed>()) {
                sf::Vector2f positionSouris((float)(SourisAsspuie->position.x),
                    (float)(SourisAsspuie->position.y));
                if (bouton.getGlobalBounds().contains(positionSouris)) {
                    return true;
                }
            }
        }
        fenetre.draw(titre);
        fenetre.draw(bouton);
        fenetre.draw(texteBouton);
        fenetre.display();
    }

    return false;
}