Le **jeu de la vie** de Conway est un automate cellulaire : une grille de cellules vivantes (1) ou mortes (0) évolue par générations. Chaque cellule a **8 voisines** (côtés et diagonales) ; les cases hors de la grille comptent comme mortes.

À chaque génération, **toutes en même temps** :

- une cellule morte avec exactement 3 voisines vivantes naît ;
- une cellule vivante avec 2 ou 3 voisines vivantes survit ;
- toutes les autres meurent ou restent mortes.

Écrivez la fonction :

```c
void generation_suivante(int grille[][NB_COL_MAX], int nl, int nc);
```

qui remplace la grille par la génération suivante.

« Toutes en même temps » est le piège : si vous modifiez la grille pendant que vous comptez les voisines, les cellules suivantes voient un mélange de deux générations. Calculez d'abord la nouvelle génération dans un tableau local, puis recopiez-la. Une fonction `compter_voisines` qui vérifie les bornes rendra le reste lisible.
