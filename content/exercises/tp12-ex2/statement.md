Ecrivez la fonction :

    int str_copie(char *destination, char *source, int taille_max);

Elle copie source dans destination. taille_max est la taille
TOTALE de destination, '\0' compris.

    retourne une valeur vraie si la copie a tenu ;
    retourne une valeur fausse en cas de depassement, et
    n'ecrit alors RIEN au-dela de taille_max.

L'enonce INTERDIT d'utiliser la fonction equivalente de
string.h : c'est tout l'objet de l'exercice de l'ecrire soi-meme.
