Ecrivez la fonction :

    void division_entiere(int numerateur, int diviseur,
                          int *quotient, int *reste);

Elle fournit a l'appelant le quotient ET le reste de la
division entiere, par l'intermediaire des deux pointeurs.
C'est tout l'objet de l'exercice : une fonction ne peut
retourner qu'une seule valeur, les pointeurs en fournissent
deux.

CAS DU DIVISEUR NUL, impose ici parce que l'enonce n'en dit
rien : si diviseur vaut 0, mets *quotient et *reste a 0 et
ne fais aucune division.

L'enonce ne donne pas de prototype : celui ci-dessus est
donc impose, sans quoi le test ne pourrait pas appeler ta
fonction.
