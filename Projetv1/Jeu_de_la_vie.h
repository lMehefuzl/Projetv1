#pragma once

#ifndef Jeu_de_la_vie_H
#define Jeu_de_la_vie_H

#include <SFML/Graphics.hpp>
#include <string>
#include "Grille.h"
#include "Graphique.h"
#include "Fonction_clavier.h"
#include "Ecran_demarrage.h"
#include "Mode_console.h"

class Jeu_de_la_vie {
private:
    const int TAILLE_CELLULE = 10;
    const int LARGEUR_GRILLE = 80;
    const int HAUTEUR_GRILLE = 80;

    std::string modeChoisi;

    void lancerModeGraphique();
    void lancerModeConsole();

public:
    Jeu_de_la_vie();

    void demarrer();
    void choisirMode();
};

#endif
