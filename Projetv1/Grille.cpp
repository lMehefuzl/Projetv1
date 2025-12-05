#include "Grille.h"
#include <fstream>
#include <iostream>

Grille::Grille(int l, int h) : largeur(l), hauteur(h) {
    cellules.resize(largeur, std::vector<int>(hauteur, 0));
    prochainesCellules.resize(largeur, std::vector<int>(hauteur, 0));
}

int Grille::getLargeur() const {
    return largeur;
}

int Grille::getHauteur() const {
    return hauteur;
}

int Grille::getCellule(int x, int y) const {
    if (x >= 0 && x < largeur && y >= 0 && y < hauteur) {
        return cellules[x][y];
    }
    return 0;
}

void Grille::effacer() {
    for (int x = 0; x < largeur; x++) {
        for (int y = 0; y < hauteur; y++) {
            cellules[x][y] = 0;
        }
    }
}

bool Grille::chargerDepuisFichier(const std::string& cheminFichier) {
    std::ifstream fichier(cheminFichier);
    
    std::string ligne;
    int y = 0;
    
    effacer();
    
    while (std::getline(fichier, ligne) && y < hauteur) {
        int x = 0;
        for (char c : ligne) {
            if (x < largeur) {
                if (c == '1') {
                    cellules[x][y] = 1;
                } else if (c == '0') {
                    cellules[x][y] = 0;
                }
                x++;
            }
        }
        y++;
    }
    
    fichier.close();
    return true;
}

bool Grille::sauvegarder(const std::string& nomFichier) {
    std::ofstream fichier(nomFichier);
    
    for (int y = 0; y < hauteur; y++) {
        for (int x = 0; x < largeur; x++) {
            fichier << cellules[x][y];
        }
    }
    
    fichier.close();
    std::cout << "Grille sauvegardee dans : " << nomFichier << std::endl;
    return true;
}

const std::vector<std::vector<int>>& Grille::getCellules() const {
    return cellules;
}

void Grille::setCellule(int x, int y, int valeur) {
    if (x >= 0 && x < largeur && y >= 0 && y < hauteur) {
        cellules[x][y] = valeur;
    }
}