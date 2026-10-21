Écrivez un programme qui lit les longueurs des trois côtés d'un triangle (trois nombres réels)
et affiche sa nature, avec exactement l'un de ces mots :

- `équilatéral` : les trois côtés sont égaux ;
- `isocèle` : exactement deux côtés sont égaux ;
- `quelconque` : les trois côtés sont différents ;
- `impossible` : ces longueurs ne forment pas un triangle.

Trois longueurs forment un triangle si chacune est **strictement** plus petite que la somme des
deux autres. Les côtés peuvent arriver dans n'importe quel ordre.

Vérifiez d'abord que le triangle est possible : `1, 2, 10` est impossible, même si aucun côté
n'est égal à un autre.
