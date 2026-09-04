Ecrivez la fonction :

    int str_concatener(char *str1, char *str2, int taille_max);

Elle colle str2 a la fin de str1. Le resultat est dans str1.
taille_max est la taille TOTALE de str1, '\0' compris.

    retourne une valeur vraie si le resultat a tenu ;
    retourne une valeur fausse en cas de depassement, et
    n'ecrit alors RIEN au-dela de taille_max.

Tu peux reutiliser tes fonctions precedentes.

L'enonce INTERDIT d'utiliser la fonction equivalente de
string.h : c'est tout l'objet de l'exercice de l'ecrire soi-meme.
