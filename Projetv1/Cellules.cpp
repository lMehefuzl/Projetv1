#include "Cellules.h"

Cellules::Cellules(Grille& g) : grille(g) {}

int Cellules::compterVoisins(int x, int y) {
    int compteur = 0;
    int largeur = grille.getLargeur();
    int hauteur = grille.getHauteur();

    for (int dx = -1; dx <= 1; dx++) {
        for (int dy = -1; dy <= 1; dy++) {
            if (dx == 0 && dy == 0) continue;

            int nx = (x + dx + largeur) % largeur;
            int ny = (y + dy + hauteur) % hauteur;

            compteur += grille.getCellule(nx, ny);
        }
    }
    return compteur;
}

void Cellules::mettreAJour() {
    int largeur = grille.getLargeur();
    int hauteur = grille.getHauteur();

    std::vector<std::vector<int>> prochaineGrille(largeur, std::vector<int>(hauteur));

    for (int x = 0; x < largeur; x++) {
        for (int y = 0; y < hauteur; y++) {
            int voisins = compterVoisins(x, y);

            if (grille.getCellule(x, y) == 1) {
                // Cellule vivante
                if (voisins == 2 || voisins == 3) {
                    prochaineGrille[x][y] = 1;  // Survit
                }
                else {
                    prochaineGrille[x][y] = 0;  // Meurt
                }
            }
            else {
                // Cellule morte
                if (voisins == 3) {
                    prochaineGrille[x][y] = 1;  // Naît
                }
                else {
                    prochaineGrille[x][y] = 0;  // Reste morte
                }
            }
        }
    }

    for (int x = 0; x < largeur; x++) {
        for (int y = 0; y < hauteur; y++) {
            grille.setCellule(x, y, prochaineGrille[x][y]);
        }
    }
}

void Cellules::inverserCellule(int x, int y) {
    int valeur = grille.getCellule(x, y);
    grille.setCellule(x, y, 1 - valeur);
}