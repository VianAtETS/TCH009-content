Ecrivez la fonction :

    void generer_mot_de_passe(char *dest, int nb_caracteres);

Elle remplit dest avec nb_caracteres caracteres tires au
hasard, puis termine la chaine par '\0'.

Les caracteres autorises sont : les lettres majuscules, les
lettres minuscules, les chiffres, et les symboles dont le
code ASCII va de 33 a 47.

Le mot de passe etant aleatoire, le test verifie ses
PROPRIETES : sa longueur, son '\0' final, et le fait que
tous ses caracteres soient autorises.
