Un stationnement enregistre la durée de chaque visite, en minutes, et applique ce tarif :

| Durée | Prix |
|---|---|
| 30 minutes ou moins | gratuit |
| de 31 à 120 minutes | 3 $ |
| plus de 120 minutes | 8 $ |

Écrivez un programme C qui saisit d'abord le **nombre de visites** de la journée (un entier
supérieur ou égal à 0), puis la **durée de chaque visite** (un entier strictement positif par
visite). Le programme affiche :

```
Visites : 5
Gratuites : 2
Recette : 19 $
Plus longue : 200
```

c'est-à-dire le nombre de visites, le nombre de visites **gratuites**, la **recette totale** de la
journée et la durée de la **plus longue** visite (0 s'il n'y a eu aucune visite).

Le programme n'affiche aucun message avant la saisie. La sortie doit correspondre exactement à
celle des exemples.

**Par exemple :**

Entrée :

```
5
12 45 30 121 200
```

Sortie :

```
Visites : 5
Gratuites : 2
Recette : 19 $
Plus longue : 200
```

Entrée `0` :

```
Visites : 0
Gratuites : 0
Recette : 0 $
Plus longue : 0
```
