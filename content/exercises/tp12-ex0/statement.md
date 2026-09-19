Le programme saisit TROIS lignes, ***dans cet ordre*** :

    1. la salutation : `M.`, `Mme`, ou `aucune`
    2. le prenom
    3. le nom, qui peut contenir des espaces

Il affiche ensuite exactement :

    Bonjour <salutation> <prenom> <nom>.

avec une seule espace entre les elements. Quand la
salutation est `aucune`, elle est simplement omise :
`Bonjour Alex Martin.`

Le nom pouvant contenir des espaces, scanf("%s") ne
suffit pas : utilise fgets. Attention, fgets conserve le
`'\n'` de fin de ligne : retire-le avant d'afficher.
