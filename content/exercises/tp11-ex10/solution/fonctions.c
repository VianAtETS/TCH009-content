#include "fonctions.h"

void produit_matrices(double a[][TAILLE_MAX], double b[][TAILLE_MAX],
                      double resultat[][TAILLE_MAX], int n, int m, int p) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            resultat[i][j] = 0;
            for (int k = 0; k < m; k++)
                resultat[i][j] += a[i][k] * b[k][j];
        }
    }
}
