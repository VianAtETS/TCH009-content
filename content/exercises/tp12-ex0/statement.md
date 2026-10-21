Écrivez un programme qui saisit **trois** lignes, ***dans cet ordre*** :

1. la salutation : `M.`, `Mme` ou `aucune` ;
2. le prénom ;
3. le nom, qui peut contenir des espaces.

Il affiche ensuite exactement :

    Bonjour <salutation> <prénom> <nom>.

avec une seule espace entre les éléments. Quand la salutation est `aucune`, elle est simplement omise : `Bonjour Alex Martin.`

Le nom pouvant contenir des espaces, `scanf("%s")` ne suffit pas : utilisez `fgets`. Attention, `fgets` conserve le `'\n'` de fin de ligne : retirez-le avant d'afficher.
