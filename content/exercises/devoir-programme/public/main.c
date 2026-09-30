#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "matrac_lib.h"

/* Les constantes de config.h, recopiees ici : CTester ne compile que les
   fichiers declares par l'exercice. */
#define CHARGER    1
#define AFFICHER   2
#define ANALYSER   3
#define CALCULER   4
#define QUITTER    5

#define LONGUEUR_MAX_NOM_FICHIER   100
#define NB_MAX_POINT             10000
#define LONGUEUR_MAX_LIGNE        1000

/* Le menu du projet, recopie ici pour la meme raison. Il DOIT afficher ses
   cinq options numerotees 1 a 5, dans l'ordre. */
int menu(void)
{
    int choix = 0;
    printf("1. Charger une trace
");
    printf("2. Afficher la trace
");
    printf("3. Analyser la trace
");
    printf("4. Calculer sur un intervalle
");
    printf("5. Quitter
");
    printf("Votre choix : ");
    if (scanf("%d", &choix) != 1) return QUITTER;
    return choix;
}

int main(void)
{
    /* A completer : la boucle du menu, charger(), afficher(), analyser() et
       calculer(), comme dans l'enonce du devoir. */
    return 0;
}
