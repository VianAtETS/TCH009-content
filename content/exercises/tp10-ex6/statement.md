Ecrivez les DEUX fonctions :

    void cryptage_cesar(char *message_clair, int cle,
                        char *message_crypte);
    void decryptage_cesar(char *message_crypte, int cle,
                          char *message_clair);

Le chiffrement decale chaque lettre de `cle` positions dans
l'alphabet, en repartant au debut apres Z. Avec une cle de 5,
`Bonjour` devient `Gtsotzw`.

(L'enonce ecrit `Gtsotz` : il y manque une lettre, `Bonjour`
en compte sept.)

    - la CASSE est conservee : une majuscule reste majuscule ;
    - tout ce qui n'est pas une lettre ne bouge pas :
      espaces, chiffres et ponctuation ( , . ; ? ! ).

Chaque fonction ecrit son resultat dans la chaine de sortie,
terminee par '\0'.
