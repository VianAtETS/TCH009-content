# TCH009 : tests du juge en libre-service

Ce dépôt est **privé** et il est la seule chose que le juge garde secrète. Il est
cloné en lecture seule sur le serveur par une deploy key ; le conteneur exposé à
Internet n'y a jamais accès. Voir `roles/ctester/README.md` dans le dépôt
d'infrastructure pour l'architecture complète.

**Ce n'est pas de la notation.** Le code de l'étudiant est compilé et exécuté dans
le même processus que la vérification : un `exit(0)` ou un `printf` bien placé
simule une réussite. C'est du feedback en libre-service, la correction reste sur ta
machine.

## Un répertoire = une entrée du menu déroulant

Le nom du répertoire est l'identifiant (`[a-z0-9_-]`, 32 caractères max), et le
**mode se déduit du fichier qu'il contient** : il n'y a pas de champ à configurer :

| Fichier | Mode | Ce que l'étudiant soumet |
|---|---|---|
| `quiz.json` | quiz | des réponses dans des champs de saisie |
| `io.json` | io | un programme complet, avec son `main()` |
| `test_*.c` + `unity/` à la racine | unity | des fonctions, **sans** `main()` |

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

## `test_*.c` : tests Unity

Pour les laboratoires où l'étudiant écrit des **fonctions**. Placer les sources
Unity (`unity.c`, `unity.h`, `unity_internals.h`) dans `unity/` à la racine de ce
dépôt ; le fichier de test fournit `main()`, `setUp()` et `tearDown()`.

Les noms de test doivent tenir dans `[A-Za-z0-9_]` et 64 caractères : ce sont eux
que l'étudiant voit quand ils échouent, donc autant les écrire pour lui :
`test_pop_pile_vide` plutôt que `test_3b`.

## `allowed_includes.txt` : optionnel, tous modes compilés

Un en-tête par ligne. Sa présence limite les `#include` du fichier soumis à cette
liste ; son absence désactive la vérification.

## Contenu actuel

| Entrée | Mode | Source |
|---|---|---|
| `tp1` | quiz | `TCH009-lab1.pdf`, 40 réponses sur 6 exercices |
| `tp2-ex0` … `tp2-ex8` | io | `TCH009-lab2.pdf`, préambule + exercices 1 à 8 |
