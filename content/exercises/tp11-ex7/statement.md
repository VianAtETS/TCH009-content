Ecrivez la fonction :

    int distance_minimale(int points[][2], int nb_points);

Chaque point est une ligne du tableau : points[i][0] est son
abscisse, points[i][1] son ordonnee. La fonction retourne la
plus petite distance euclidienne entre deux points distincts
du tableau.

    d = racine((x1-x2)^2 + (y1-y2)^2)

Le type de retour est int, ce qui est une bizarrerie de
l'enonce. Les jeux d'essai sont construits pour que la
distance minimale tombe sur un ENTIER EXACT : arrondi ou
troncature donnent alors le meme resultat.
