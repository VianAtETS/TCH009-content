# TCH009 : tests du juge en libre-service

Ce dépôt est **privé** et il est la seule chose que le juge garde secrète. Il est
cloné en lecture seule sur le serveur par une deploy key ; le conteneur exposé à
Internet n'y a jamais accès. Voir `roles/ctester/README.md` dans le dépôt
d'infrastructure pour l'architecture complète.

**Ce n'est pas de la notation.** Le code de l'étudiant est compilé et exécuté dans
le même processus que la vérification : un `exit(0)` ou un `printf` bien placé
simule une réussite. C'est du feedback en libre-service, la correction reste sur ta
machine.

## Arborescence : un dossier par TP, un sous-dossier par exercice

```
tp1/quiz.json                      ← quiz : la config est à la racine du TP
tp2/ex0/io.json                    ← un sous-dossier par exercice
tp2/ex3/io.json
tp6/ex1/unity.json
tp6/ex1/test_calendrier.c
tp6/ex1/allowed_includes.txt       ← optionnel, tous modes compilés
unity/{unity.c,unity.h,unity_internals.h}
```

À 13 laboratoires de 8 exercices, une racine plate ferait 104 dossiers et
personne n'y retrouverait rien. Un TP dont la configuration est directement à sa
racine — le quiz, qui n'a pas d'exercices — reste une entrée à lui seul.

**L'identifiant public reste plat** : `tp6-ex1`, jamais `tp6/ex1`. Il voyage
jusqu'au navigateur, revient dans une soumission, et est ensuite joint à un
chemin racine côté serveur ; y autoriser une barre oblique rouvrirait la
traversée de répertoire que la validation existe pour fermer. Le chemin réel est
porté par le catalogue et n'est jamais reconstruit à partir du nom.

Conséquence à connaître : renommer un dossier change l'identifiant, donc casse
un lien profond `?tp=tp6-ex1`. À faire entre deux séances, pas au milieu.

L'ordre du menu est **numérique à tous les niveaux** — trié comme du texte,
`tp10` passerait avant `tp2`, et `ex10` avant `ex2`. Un nom hors convention finit
dans un groupe « Autres », à la fin, plutôt que de s'insérer n'importe où.

## Le mode se déduit du fichier de configuration

Le **mode se déduit du fichier présent** : il n'y a pas de champ à configurer,
qui serait une deuxième source de vérité à tenir d'accord avec la première.

| Fichier | Mode | Ce que l'étudiant soumet |
|---|---|---|
| `quiz.json` | quiz | des réponses dans des champs de saisie |
| `io.json` | io | un programme complet, avec son `main()` |
| `unity.json` + `test_*.c` | unity | un module, **sans** `main()` |

Un seul de ces trois fichiers par répertoire : c'est lui qui décide du mode.

## Les fichiers de la soumission

`io.json` et `unity.json` acceptent tous deux une clé `files`, qui **déclare les
fichiers que l'étudiant doit fournir** :

```json
"files": [
  {"name": "calendrier.h", "template": "#ifndef CALENDRIER_H\n..."},
  {"name": "calendrier.c", "template": "#include \"calendrier.h\"\n"}
]
```

Chaque entrée devient un onglet de l'éditeur, pré-nommé et pré-rempli avec son
`template` (optionnel).

**Les noms sont imposés, et ce n'est pas de l'autoritarisme.** À partir du
laboratoire 5, l'étudiant écrit un module et son propre `#include
"calendrier.h"` ne résout que si le fichier porte exactement ce nom — celui du
fichier de test aussi. Laisser l'étudiant nommer ses fichiers ajouterait une
classe d'erreur au lieu d'une liberté. Le nom doit ressembler à `nom.c` ou
`nom.h` ; tout le reste est ignoré, y compris ce qui tenterait de ressembler à
un chemin.

`files` absent = un seul fichier `submission.c` : la forme des laboratoires 2 à
4, un programme complet dans un seul fichier.

## `learning` : objectifs pédagogiques du catalogue

Chaque configuration publiable porte aussi un bloc `learning`, consommé par
ctester pour annoncer clairement ce que l'exercice fait pratiquer. Il est une
projection publique à liste blanche : ne pas y placer de note d'auteur, de
solution, de seed ou de valeur attendue.

```json
"learning": {
  "skills": ["variables", "arithmetic-operators"],
  "context": "electrical",
  "difficulty": "foundation"
}
```

Les compétences sont des identifiants stables; elles peuvent être multiples,
mais les quatre plus centrales suffisent. Les contextes autorisés sont
`mechanical`, `electrical`, `automated-production`, `aerospace`, `logistics`,
`computing` et `general-engineering`; les difficultés sont `intro`,
`foundation`, `intermediate` et `advanced`. Le contexte explique l'utilité du
problème, il ne doit jamais rendre une variante plus difficile sur le plan du C.

Les corrigés de `solutions/` n'ont pas leur propre bloc : cette configuration
est attachée à l'exercice du juge, qui est l'unique source de vérité publiée.
Le corrigé continue seulement à prouver que cet exercice est correctement testé.

## `statement` : la consigne affichée à l'étudiant

`io.json` et `unity.json` acceptent une clé `statement`, du texte brut affiché
au-dessus de l'éditeur (police à chasse fixe, retours à la ligne conservés).

**Elle est obligatoire dès qu'on impose un contrat que l'énoncé ne donne pas.**
La moitié des laboratoires écrivent « une fonction qui renvoie le nombre de
chiffres » sans nommer la fonction — or un test unity appelle par nom exact et
ne peut pas lier sans. Il faut donc choisir un nom et une signature, et un
contrat imposé sans être affiché est indevinable.

```json
"statement": "Écrivez la fonction :\n\n    int nb_chiffres(int nombre);\n\nElle retourne le nombre de chiffres de `nombre`. nb_chiffres(15670) vaut 5."
```

Y mettre : la signature exacte, ce que la fonction retourne, un exemple, et les
cas limites qui seront testés. Ne pas y mettre les valeurs attendues des cas de
test.

## `solutions/` : les corrigés de référence

```
solutions/tp6/ex1/calendrier.h
solutions/tp6/ex1/calendrier.c
```

Une solution correcte par exercice, qui sert à **prouver que le test est juste**.
Un test faux envoie un étudiant chercher un bug qui n'existe pas ; c'est pire
que pas de test du tout. Le script de validation compile chaque solution contre
son test et exige qu'elle passe.

`solutions/` n'est **jamais** une entrée du catalogue (aucun fichier de
configuration à ce niveau) et n'est **jamais** monté dans le bac à sable : seul
le répertoire de l'exercice et `unity/` le sont.

Après avoir poussé ici, publier :

```sh
ansible-playbook playbooks/ctester.yml --tags tests --ask-vault-pass
```

## `quiz.json` : exercices sur papier

```json
{
  "label": "TP1 : encodage binaire, hexadécimal et entiers signés",
  "questions": [
    {"id": "e1-23", "group": "Exercice 1 : décimal vers binaire (8 bits)",
     "label": "23", "type": "bin8", "answer": "00010111"}
  ]
}
```

`group` sert de titre de section dans la page ; `label` est ce qui s'affiche à
gauche du champ. `id` doit être unique et stable : c'est lui qui voyage entre le
navigateur et le serveur.

`type` décide de ce qui est accepté :

| type | accepte | refuse |
|---|---|---|
| `bin8` | `00010111`, `0001 0111`, `0b00010111` | `10111` (bonne valeur, mais l'étudiant reçoit « l'énoncé demande 8 bits ») |
| `hex8` | `17`, `0x17`, `0X17`, `17h`, minuscules, zéros de tête | une valeur numériquement différente |
| `int` | `-49`, `+84`, `84`, espaces autour | tout ce qui n'est pas un entier |

Les « décrivez votre démarche » ne sont pas corrigés : seule la valeur finale l'est.
L'étudiant apprend **quelles** questions sont fausses, jamais la bonne réponse.

## `io.json` : programmes complets

```json
{
  "label": "TP2 : ex.3 loi d'Ohm",
  "note": "commentaire pour toi, jamais montré à l'étudiant",
  "tolerance": 0.005,
  "cases": [
    {"stdin": "12\n4\n", "expect": [3]},
    {"stdin": "5\n2\n",  "expect": [2.5]}
  ]
}
```

Le programme est compilé avec son `main()`, puis exécuté une fois par cas avec
`stdin` sur l'entrée standard.

**Comment la sortie est comparée.** L'énoncé dit « affiche l'intensité », pas dans
quel format : un étudiant écrit `I = 2.50 A`, un autre `2.5`. Le juge extrait donc
**tous les nombres** de la sortie et vérifie que les valeurs de `expect`
apparaissent **dans l'ordre**, en sous-suite, à `tolerance` près (relative, 0,005
par défaut). Les invites, les unités, les valeurs ré-affichées et les décimales
supplémentaires passent sans problème.

Trois règles en écrivant des cas :

1. **Toute valeur attendue doit dépasser 1 en valeur absolue.** Un étudiant qui
   affiche en `%.2f` se trompe d'au plus 0,005 : au-dessus de 1, c'est dans la
   tolérance ; en dessous, il échoue pour une question de format et pas de logique.
   C'est pourquoi l'exercice 2 teste 100 W et pas 1 W.
2. **Écrire les flottants en décimal** (`0.000001`), jamais en notation
   scientifique : `scanf("%f")` accepte les deux, mais pas tous les `scanf` que les
   étudiants écriront.
3. **Choisir au moins un cas qui punit une erreur classique.** `5 / 2` dans
   l'exercice 3 échoue avec une division entière, ce qui est exactement la leçon.

Pour un programme qui **tire au hasard**, la sortie n'a pas de valeur attendue,
seulement des bornes :

```json
{"stdin": "", "in_range": [1, 6], "count": 5}
```

« au moins 5 des nombres affichés tombent entre 1 et 6 ». **Au moins, et pas
tous** : une invite comme « Lancer 100 fois » ajoute un 100 que « tous » ferait
échouer sur un programme correct.

Beaucoup d'exercices aléatoires n'en ont pas besoin. La moyenne d'un million de
lancers ou la probabilité d'obtenir 7 se testent avec `expect` et une
`tolerance` généreuse — l'erreur d'échantillonnage à 10⁶ tirages est de l'ordre
de 0,5 %. On n'utilise `in_range` que quand la valeur elle-même est
imprévisible.

*Figer le seed du générateur a été essayé et écarté* : c'est techniquement
possible (une définition locale de `time()` dans l'édition de liens suffit), mais
les valeurs attendues deviendraient la séquence exacte de la glibc du bac à
sable, et un programme correct qui appelle `rand()` une fois de plus échouerait.

Pour une sortie textuelle plutôt que numérique :

```json
{"stdin": "1\n0.001\n0.000001\n", "contains": "laminaire",
 "absent": ["turbulent", "transitoire"]}
```

`contains` est insensible à la casse et aux accents. `absent` n'est pas du zèle :
sans lui, un programme dont l'invite affiche « laminaire, turbulent ou transitoire ? »
passerait les trois cas sans rien calculer.

En cas d'échec, l'étudiant voit le numéro du cas, **ses entrées** et **sa propre
sortie** : jamais la valeur attendue, qui l'inviterait à coder un `printf` de
constantes.

## `unity.json` + `test_*.c` : tests de module

C'est le mode des laboratoires 5 à 10, où l'étudiant écrit un **module** —
`calendrier.h` + `calendrier.c` — dont l'énoncé dicte les prototypes.
`unity.json` porte le `label` et la clé `files` ; le ou les `test_*.c` à côté
fournissent `main()`, `setUp()` et `tearDown()`.

Les sources Unity (v2.6.1, MIT) sont dans `unity/` à la racine de ce dépôt.

**Les assertions sur `double` fonctionnent** — le juge compile avec
`-DUNITY_INCLUDE_DOUBLE`. Ça vaut d'être su : Unity 2.6 définit
`UNITY_EXCLUDE_DOUBLE` par défaut, et sans cette macro
`TEST_ASSERT_DOUBLE_WITHIN` compile quand même mais **échoue toujours**. Un test
de calcul aurait donc annoncé un bug inexistant sur une solution correcte. Si tu
compiles un test à la main pour le mettre au point, n'oublie pas la macro, sinon
tu déboguerais un faux échec.

Pour toute valeur flottante, utilise `TEST_ASSERT_DOUBLE_WITHIN` (ou
`TEST_ASSERT_FLOAT_WITHIN`) avec une tolérance, jamais `TEST_ASSERT_EQUAL`.

Le fichier de test peut écrire `#include "calendrier.h"` : le bac à sable compile
avec `-I` sur le répertoire des sources de l'étudiant, donc c'est **son** en-tête
qui est inclus. C'est ce qui permet de tester une interface que l'étudiant a
écrite lui-même.

Voir `tp6/ex1/` pour un exemple complet.

Les noms de test doivent tenir dans `[A-Za-z0-9_]` et 64 caractères : ce sont eux
que l'étudiant voit quand ils échouent, donc autant les écrire pour lui :
`test_pop_pile_vide` plutôt que `test_3b`.

## `available_from` : ouverture differee

Present dans les trois modes, a la racine de l'objet :

```json
{"available_from": "2026-09-11", "label": "TP1 : ..."}
```

Le catalogue **omet** une entree dont la date est dans le futur : elle n'apparait
pas dans le menu et un lien profond `?tp=tp5-ex1` ne resout pas. La date est
comparee au jour courant du serveur (fuseau du serveur), l'entree ouvre a 00:00.

Absence de la cle = ouvert tout de suite. C'est ce qui rend la cle sans risque :
un exercice ajoute en cours de session est visible sans qu'on y pense.

Un TP s'ouvre d'un bloc : tous ses exercices portent la meme date. Calendrier
A2026, un TP par semaine a partir du jeudi 11 septembre :

| Entree | Ouverture | | Entree | Ouverture |
|---|---|---|---|---|
| `tp1` | 2026-09-11 | | `tp6` | 2026-10-16 |
| `tp2` | 2026-09-18 | | `tp7` | 2026-10-23 |
| `tp3` | 2026-09-25 | | `tp8` | 2026-10-30 |
| `tp4` | 2026-10-02 | | `tp9` | 2026-11-06 |
| `tp5` | 2026-10-09 | | `tp10` | 2026-11-13 |
| | | | `devoir` | 2026-11-20 |

Decaler un TP = editer ses fichiers de configuration, pousser, republier.

Rien n'est planifie cote serveur : le worker republie son catalogue au
changement de jour, donc une ouverture de minuit prend effet sans redemarrage.
Un decalage pousse en cours de journee, lui, demande la republication habituelle
(`--tags tests`) -- sinon il n'est vu qu'au lendemain.

## `allowed_includes.txt` : optionnel, tous modes compilés

Un en-tête par ligne. Sa présence limite les `#include` du fichier soumis à cette
liste ; son absence désactive la vérification.

## Contenu actuel

**73 exercices publiables** : chacun a un corrigé de référence dans
`solutions/` qui passe son propre test dans le vrai juge.

| Entree | Mode | Exercices | Source |
|---|---|---|---|
| `tp1` | quiz | 40 questions | labo 1, conversions |
| `tp2/ex0` a `ex8` | io | 9 | labo 2, premiers programmes |
| `tp3/ex1` a `ex8` | io | 8 | labo 3, conditionnelles |
| `tp4/ex1` a `ex10` | io | 10 | labo 4, boucles et aleatoire |
| `tp5/ex1` a `ex11` | unity | 11 | labo 5, module `fonctions` |
| `tp6/ex1` a `ex4` | unity | 4 | labo 6, module `calendrier` |
| `tp7/ex2` a `ex7` | unity | 6 | labo 7, module `tableaux` |
| `tp8/ex4` `ex5` `ex6` | unity + io | 3 | labo 8, pointeurs |
| `tp9/ex1` a `ex7` | unity | 7 | labo 9, matrices |
| `tp10/ex0` a `ex6` | io + unity | 7 | labo 10, module `strutils` |
| `devoir/*` | unity | 6 | devoir AnalyseurGPS, module `matrac_lib` |
| `bonus/bonus-1` | io | 1 | défi rapide, puissance d'un treuil (niveau TP2) |

### Ce qui n'est PAS publie, et pourquoi

**Labo 7, etape 1** et **labo 8, questions 1, 2, 3, 7 et 8** : ces exercices
affichent des ADRESSES memoire (`%p`), differentes a chaque execution, ou
demandent d'observer un comportement sans resultat attendu. La question 7 du
labo 8 retourne meme l'adresse d'une variable locale -- l'enonce dit lui-meme
que c'est une mauvaise idee, et c'est un comportement indefini. Rien de tout
cela ne se verifie automatiquement, et pretendre le contraire produirait des
verdicts arbitraires.

**Le programme principal du devoir** (menu, chargement CSV, affichage) n'est pas
teste : le chargement est deja fourni implemente dans le squelette, et le menu
est une boucle d'interaction. Les six fonctions de calcul, elles, le sont toutes.

### Deux erreurs d'enonce trouvees en ecrivant les tests

- **Labo 10, question 6** : l'enonce donne `Bonjour` chiffre avec la cle 5 comme
  `Gtsotz`. Il manque une lettre : `Bonjour` en compte sept, le resultat est
  `Gtsotzw`. La consigne affichee a l'etudiant le signale.
- **Devoir** : l'annexe additionne une distance en kilometres et un ecart
  d'altitude en metres sous la meme racine. La convention retenue -- altitude
  convertie en kilometres, pente exprimee en pourcentage -- est ecrite dans les
  consignes de `distance_totale` et `pente_maximale`.

Les deux ont ete trouvees par le validateur, pas a la relecture : un corrige de
reference correct qui echoue est le seul signal fiable qu'un test est faux.
