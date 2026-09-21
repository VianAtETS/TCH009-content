# TCH009 — le contenu du cours

Ce dépôt est **privé** et il est la seule chose que le juge garde secrète : consignes,
cas de test, tests unitaires et corrigés. Il est cloné en lecture seule sur le serveur par
une deploy key ; le conteneur exposé à Internet n'y a jamais accès.

**Ce n'est pas de la notation.** Le code de l'étudiant est compilé et exécuté dans le même
processus que la vérification : un `exit(0)` ou un `printf` bien placé simule une réussite.
C'est du feedback en libre-service, la correction reste sur ta machine.

Ce dépôt ne dépend de rien de CTester : ni import, ni script, ni variable d'environnement.
C'est CTester qui sait lire ce format, jamais l'inverse — et le même moteur sert n'importe
quelle autre base d'exercices.

## Le format

Il est documenté du côté du moteur, dans **`docs/content/format.md`** de CTester : c'est
lui qui définit `exercise.json`, les trois modes, `catalog.json`, `cards.json`, les
collections, le devoir et l'emplacement des corrigés. `scripts/demo_content.py` en écrit
un exemple complet et exécutable.

Ce README-ci ne décrit que ce qui est propre à TCH009.

## Lancer les tests d'un exercice

```sh
cd content
make test EX=tp6-ex1                 # tests Unity contre le corrigé de référence
make test EX=tp6-ex1 SRC=~/essai     # les mêmes tests contre un autre code
make run  EX=cours4-ex1              # mode io : la sortie à côté de ce qui est attendu
```

Il faut `gcc`, `make` et `python3`, rien d'autre. Ce ne sont **pas** les options de
production : le `Makefile` ne met ni sanitizers, ni minuterie, ni les codes de sortie du
bac à sable, et `make run` **ne note pas** — il montre la sortie à côté de l'attendu et te
laisse juger. Le verdict est l'affaire du juge.

Pour rejouer exactement ce que fait le serveur, depuis un clone de CTester à côté :

```sh
python3 scripts/validate_content.py ../unittests/content
python3 scripts/verify_content.py   ../unittests/content   # chaque corrigé passe son test
```

## Ce que contient le dépôt

**102 exercices**, 17 collections, plus le devoir d'équipe (`assignments/devoir.json`).

| Collection | Mode | Exercices |
|---|---|---|
| `cours1` | quiz | 3 |
| `cours2` | io | 2 |
| `cours3` | io + quiz | 7 |
| `cours4` | io | 4 |
| `tp1` | quiz | 1 |
| `tp2` | io | 10 |
| `tp3` | io | 8 |
| `tp4` (révision intra 1) | io + quiz | 9 |
| `tp5` | io | 10 |
| `tp6` | unity | 11 |
| `tp7` | unity | 4 |
| `tp9` | unity | 6 |
| `tp10` | io + unity | 3 |
| `tp11` | unity | 7 |
| `tp12` | io + unity | 7 |
| `devoir` | io + unity | 7 |
| `verifications` | io + quiz | 3 |

Les 8 cartes de la collection sont dans `content/cards.json` ; leurs identifiants
(`E-01`, `M-04`, …) sont enregistrés dans la base contre les comptes qui les ont gagnées
et **ne doivent jamais changer**.

### Corrigés manquants

Dix exercices `io` n'ont pas encore de corrigé de référence, donc rien ne prouve que leurs
cas acceptent une solution correcte :

`cours2-ex1`, `cours2-ex2`, `cours3-ex1`, `cours3-ex2`, `cours3-ex5`, `cours3-ex6`,
`cours4-ex2`, `cours4-ex3`, `cours4-ex4`, `devoir-programme`.

Les quiz n'en ont pas besoin : le juge dérive lui-même la clé.

### Ce qui n'est PAS publié, et pourquoi

**Labo 7, étape 1** et **labo 8, questions 1, 2, 3, 7 et 8** : ces exercices affichent des
ADRESSES mémoire (`%p`), différentes à chaque exécution, ou demandent d'observer un
comportement sans résultat attendu. La question 7 du labo 8 retourne même l'adresse d'une
variable locale — l'énoncé dit lui-même que c'est une mauvaise idée, et c'est un
comportement indéfini. Rien de tout cela ne se vérifie automatiquement, et prétendre le
contraire produirait des verdicts arbitraires.

**Le programme principal du devoir** (menu, chargement CSV, affichage) n'est pas testé : le
chargement est déjà fourni implémenté dans le squelette, et le menu est une boucle
d'interaction. Les fonctions de calcul, elles, le sont toutes.

### Trois erreurs trouvées en écrivant les tests

- **Labo 10, question 6** : l'énoncé donne `Bonjour` chiffré avec la clé 5 comme `Gtsotz`.
  Il manque une lettre : `Bonjour` en compte sept, le résultat est `Gtsotzw`. La consigne
  affichée à l'étudiant le signale.
- **Devoir** : l'annexe additionne une distance en kilomètres et un écart d'altitude en
  mètres sous la même racine. La convention retenue — altitude convertie en kilomètres,
  pente exprimée en pourcentage — est écrite dans les consignes de `distance_totale` et
  `pente_maximale`.
- **`tp4-ex6`** : le corrigé affichait encore `pas palindrome` alors que l'énoncé et les cas
  demandent `normale`. Le corrigé a été corrigé, pas le test.

Les trois ont été trouvées par le validateur, pas à la relecture : un corrigé de référence
correct qui échoue est le seul signal fiable qu'un test est faux.

## Publier

```sh
ansible-playbook playbooks/ctester.yml --tags tests --ask-vault-pass
```
