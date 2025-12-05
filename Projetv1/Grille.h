#pragma once
#ifndef GRILLE_H
#define GRILLE_H

#include <vector>
#include <string>

class Grille {
private:
    int largeur;
    int hauteur;
    std::vector<std::vector<int>> cellules;
    std::vector<std::vector<int>> prochainesCellules;

public:
    Grille(int largeur = 80, int hauteur = 80);
    //getters
    int getLargeur() const;
    int getHauteur() const;
    int getCellule(int x, int y) const;

    void effacer();
    bool chargerDepuisFichier(const std::string& cheminFichier);
    bool sauvegarder(const std::string& nomFichier);

    const std::vector<std::vector<int>>& getCellules() const;
    void setCellule(int x, int y, int valeur);
};

#endif