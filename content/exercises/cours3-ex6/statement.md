Écrivez un programme C qui :

- saisit l'âge de l'acheteur (un entier) ;
- saisit ensuite un indicateur de **carte d'abonnement** (1 si l'acheteur en possède une, 0
  sinon) ;
- calcule et affiche le prix du billet.

Le prix de base dépend de l'âge :

- 0 à 5 ans : gratuit (0 CAD)
- 6 à 12 ans : 6 CAD
- 13 à 21 ans : 13 CAD
- 22 à 60 ans : 18 CAD
- 61 ans et plus : 13 CAD

Si l'acheteur possède une carte d'abonnement, le prix obtenu est réduit de **20 %**.

Les deux valeurs sont lues sur l'entrée standard (l'âge, puis l'indicateur de carte), **sans
message d'invite**. Votre programme doit afficher **exactement** une ligne, à deux décimales, au
format suivant (exemple pour 18 ans, sans carte) :

    Prix : 13.00

N'affichez rien d'autre.
