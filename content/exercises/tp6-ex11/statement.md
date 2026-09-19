L'enonce parle d'un affichage ; ici la fonction REMPLIT un
tableau, pour qu'elle soit testable :

    int nombres_parfaits(int n, int resultats[]);

Elle place dans resultats[] tous les nombres parfaits
inferieurs ou egaux a n, dans l'ordre croissant, et retourne
combien elle en a trouve.

Un nombre est parfait si la somme de ses diviseurs stricts
vaut le nombre lui-meme : 6 = 1 + 2 + 3. Le nombre 1 n'a aucun
diviseur strict (la somme vaut 0) : il n'est donc PAS parfait.

L'enonce ne donne pas de prototype pour cette fonction : celui
ci-dessus est donc IMPOSE, sans quoi le test ne pourrait pas
l'appeler.
