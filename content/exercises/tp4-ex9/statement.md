Saisissez un entier entre 0 et 255, puis affichez son écriture binaire sur **8 bits**, les bits
collés les uns aux autres, du poids fort au poids faible.

Exemple : 10 donne `00001010`, et 200 donne `11001000`.

Utilisez une boucle. Une piste : le bit de rang `i` (en partant de 0 à droite) vaut
`(n / 2^i) % 2`, et l'on peut parcourir les rangs de 7 à 0.
