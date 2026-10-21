# TCH009 — le contenu du cours

Ce dépôt contient les exercices de TCH009 tels que les étudiants les voient dans
[CTester](https://github.com/Vianpyro/ctester) : consignes, code de départ, cas de test,
tests unitaires et corrigés.

**Il est privé et doit le rester.** Les tests et les corrigés n'apparaissent jamais aux
étudiants ; ne copiez pas ce dépôt ni ses fichiers ailleurs (Moodle, dépôt public, Discord…).

**Ce n'est pas de la notation.** Le code de l'étudiant est compilé et exécuté dans le même
processus que la vérification : un `exit(0)` ou un `printf` bien placé simule une réussite.
C'est du feedback en libre-service ; la correction reste l'affaire de l'enseignant.

- [Comment un exercice arrive chez l'étudiant](#comment-un-exercice-arrive-chez-létudiant)
- [L'arborescence](#larborescence)
- [Les trois modes](#les-trois-modes)
- [Ajouter un exercice, pas à pas](#ajouter-un-exercice-pas-à-pas)
- [Tester en local](#tester-en-local)
- [Ce qu'il ne faut jamais faire](#ce-quil-ne-faut-jamais-faire)
- [État du contenu TCH009](#état-du-contenu-tch009)

## Comment un exercice arrive chez l'étudiant

1. Vous modifiez ou ajoutez un exercice dans une branche, et vous le testez en local.
2. Vous ouvrez une *pull request* sur ce dépôt.
3. Après fusion, Vianney publie le contenu sur le serveur. Le serveur valide tout le dépôt :
   une erreur (identifiant inconnu, JSON invalide…) bloque la publication entière.
4. L'exercice apparaît dans le menu à la date fixée par son `release`.

Vous n'avez rien à installer côté serveur et aucun accès au déploiement n'est nécessaire.

## L'arborescence

```
content/
  catalog.json              les compétences (« boucles », « pointeurs »…) et leur libellé
  collections/<id>.json     les groupes du menu (Cours 1, TP 2…) et l'ordre des exercices
  assignments/devoir.json   le devoir d'équipe
  cards.json                les cartes à collectionner
  achievements.json         les succès
  shared/unity/             la bibliothèque Unity (tests unitaires en C)
  exercises/<id>/
    exercise.json           titre, date de publication, compétences, difficulté
    statement.md            l'énoncé (ou statement.typ, en Typst)
    public/files.json       les fichiers que l'étudiant remet (un onglet chacun)
    template/               le code de départ de ces fichiers (facultatif)
    assessment/             ce qui vérifie : quiz.json, io.json, ou unity.json + test_*.c
    solution/               le corrigé de référence, jamais montré
  Makefile, tools/          pour tester en local
```

L'identifiant d'un exercice est **le nom de son dossier** : minuscules, chiffres et tirets
(`tp6-ex1`). Il doit être répété tel quel dans le champ `id` de `exercise.json`.

## Les trois modes

Le mode d'un exercice vient du fichier présent dans `assessment/` ; il n'y a pas de champ
pour le choisir. Un seul des trois par exercice.

| Fichier | Mode | L'étudiant remet | Exemple à copier |
|---|---|---|---|
| `quiz.json` | quiz | des réponses dans des champs | `cours1-ex1` |
| `io.json` | io | un programme complet, avec `main()` | `tp2-ex1` |
| `unity.json` + `test_*.c` | unity | un module `.h` + `.c`, sans `main()` | `tp6-ex1` |

Dans tous les modes, **l'étudiant n'apprend jamais la bonne réponse** : seulement quelle
question, quel cas ou quel test échoue.

### quiz

```json
{
  "label": "Conversions",
  "questions": [
    {"id": "q1", "group": "Conversions", "label": "23 en binaire (8 bits)",
     "type": "bin8", "answer": "00010111"}
  ]
}
```

`group` est le titre de section, `label` le texte à gauche du champ. `type` décide de ce
qui est accepté : `int`, `bin`, `bin8`, `hex8`, `choice`, `multi`, `bool`, `text`,
`number`, `match`, `order`, `cloze`. Par exemple `hex8` accepte `C8`, `0xc8` et `c8h`.
Pas de corrigé à écrire : la clé, c'est `answer`.

### io — programme complet

```json
{
  "cases": [
    {"stdin": "5\n3\n",  "expect": [15]},
    {"stdin": "12\n7\n", "expect": [84]}
  ]
}
```

Le programme est lancé une fois par cas, avec `stdin` en entrée. **La sortie est comparée
par ses nombres** : on extrait tous les nombres affichés et on vérifie que ceux de `expect`
y apparaissent, dans l'ordre, à 0,5 % près (`"tolerance"` pour changer). Les invites, les
unités et les décimales en trop passent donc toutes : `Aire = 15.00 m2` comme `15`.

- Préférez des valeurs attendues supérieures à 1 en valeur absolue (un `%.2f` arrondit).
- Écrivez les réels en décimal (`0.000001`), jamais en notation scientifique.
- Ajoutez un cas qui attrape l'erreur classique (`5 / 2` en division entière, par exemple).
- Pour du texte : `{"stdin": "1\n", "contains": "laminaire", "absent": ["turbulent"]}`.
  `contains` ignore la casse et les accents. Mettez toujours `absent`, sinon un programme
  qui affiche toutes les réponses possibles passe.
- Pour de l'aléatoire : `{"stdin": "", "in_range": [1, 6], "count": 5}` (au moins 5 nombres
  affichés entre 1 et 6).
- `"note"` est un commentaire pour vous, jamais montré.

### unity — module testé fonction par fonction

L'étudiant écrit les fichiers listés dans `public/files.json` (par exemple `fonctions.h` et
`fonctions.c`) ; `assessment/test_*.c` fournit le `main()` :

```c
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_zero_celcius_vaut_32_fahrenheit(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 32.0, celcius_to_fahrenheit(0.0));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_zero_celcius_vaut_32_fahrenheit);
    return UNITY_END();
}
```

- `unity.json` contient simplement `{}` : il sert à choisir le mode.
- **Le nom du test est ce que l'étudiant voit quand il échoue** : écrivez-le pour lui
  (`test_pop_pile_vide`, pas `test_3b`). Lettres, chiffres et `_`, 64 caractères au plus.
- Pour un réel, toujours `TEST_ASSERT_DOUBLE_WITHIN` avec une tolérance, jamais
  `TEST_ASSERT_EQUAL`.
- Les noms de fichiers sont imposés à l'étudiant : `#include "fonctions.h"` ne marche que si
  son fichier s'appelle exactement ainsi.

### Fichiers remis, code de départ, corrigé

`public/files.json` liste les onglets de l'éditeur, dans l'ordre :

```json
{"files": [{"name": "fonctions.h"}, {"name": "fonctions.c"}]}
```

Sans ce fichier, l'étudiant remet un seul `submission.c`. Le code de départ d'un onglet est
le fichier du même nom dans `template/` (sinon l'onglet démarre vide), et le corrigé porte
les mêmes noms dans `solution/`. `diff -r template solution` montre ce que l'étudiant doit
écrire.

`assessment/allowed_includes.txt` (facultatif, un en-tête par ligne) limite les `#include`
permis.

## Ajouter un exercice, pas à pas

1. **Copiez** l'exercice d'exemple du bon mode (tableau ci-dessus) sous un nouveau nom,
   par exemple `exercises/tp7-ex5/`.
2. **`exercise.json`** :

   ```json
   {
     "schema_version": 1,
     "id": "tp7-ex5",
     "title": "Ex.5 moyenne d'un tableau",
     "release": {"state": "scheduled", "available_from": "2026-11-03T13:00:00-05:00"},
     "skills": ["arrays-1d", "for"],
     "difficulty": "foundation",
     "contexts": ["general-engineering"]
   }
   ```

   - `release` : `{"state": "available"}` (visible tout de suite),
     `{"state": "scheduled", "available_from": "…"}` (date ISO **avec fuseau** :
     `-04:00` en heure d'été, `-05:00` en hiver), ou `{"state": "archived"}` (retiré).
   - `skills` : uniquement des identifiants déclarés dans `catalog.json` (ajoutez-y une
     compétence nouvelle, avec son `label`).
   - `difficulty` : `intro`, `foundation`, `intermediate` ou `advanced` (décide des XP).
   - Facultatifs : `summary` (une ligne sous le titre), `prerequisites` (des ids
     d'exercices), `bonus: true`, `verification: true` (compte comme vérification, pas
     comme pratique).
3. **L'énoncé** dans `statement.md` (Markdown). Pour des formules ou une mise en page plus
   riche, `statement.typ` en [Typst](https://typst.app) à la place — un seul des deux.
   Exemples Typst : `tp2-ex3`, `tp5-ex10`.
4. **`assessment/`** selon le mode, **`template/`** et **`solution/`** (sauf quiz).
5. **Ajoutez l'id** dans `items` de la bonne `collections/<id>.json`, à la position voulue.
   Une nouvelle collection se crée sur le modèle des autres.
6. **Testez** (section suivante), puis ouvrez la *pull request*.

## Tester en local

Il faut `gcc`, `make` et `python3`. Sous Windows, utilisez
[WSL](https://learn.microsoft.com/windows/wsl/install) (Ubuntu) ; sous macOS ou Linux,
rien de plus.

```sh
cd content
make test EX=tp6-ex1                 # unity : les tests contre le corrigé de référence
make test EX=tp6-ex1 SRC=~/essai     # les mêmes tests contre un autre dossier de code
make run  EX=cours4-ex1              # io : la sortie du corrigé à côté de l'attendu
make clean
```

`make test` affiche le verdict de Unity. `make run` **ne juge pas** : il montre, cas par
cas, la sortie à côté de ce qui est attendu, et vous laisse comparer. Ce ne sont pas non
plus les options du serveur (ni limites de temps, ni sanitizers).

Pour rejouer exactement ce que fait le serveur avant publication, avec un clone de CTester
à côté de celui-ci :

```sh
python3 scripts/validate_content.py ../TCH009-content/content   # le format est-il valide ?
python3 scripts/verify_content.py   ../TCH009-content/content   # chaque corrigé passe-t-il ?
```

Le second demande Linux et le juge compilé (`cd judge && cargo build --release`). Si vous
ne pouvez pas le lancer, dites-le dans la *pull request* : Vianney le fera.

Un corrigé correct qui échoue est le signal le plus fiable qu'un test est faux.

## Ce qu'il ne faut jamais faire

Une fois publiés, ces identifiants sont enregistrés contre les comptes des étudiants ; en
changer un efface leur progrès ou leurs récompenses :

- renommer le dossier d'un exercice (son id) ;
- changer l'`id` d'une question de quiz ;
- changer l'`id` d'une carte (`cards.json`, comme `E-01`) ou d'un succès
  (`achievements.json`).

Corriger un titre, un énoncé, un cas ou un test est sans risque. Pour retirer un exercice,
passez son `release` à `archived` plutôt que de le supprimer.

## État du contenu TCH009

Collections : `cours1` à `cours4`, `cours6`, `cours7`, `tp1` à `tp12` (`tp4` et `tp9` sont les
révisions des intras), `devoir` (le devoir d'équipe, `assignments/devoir.json`) et
`verifications`.

### Corrigés manquants

Dix exercices `io` n'ont pas encore de corrigé de référence, donc rien ne prouve que leurs
cas acceptent une solution correcte :

`cours2-ex1`, `cours2-ex2`, `cours3-ex1`, `cours3-ex2`, `cours3-ex5`, `cours3-ex6`,
`cours4-ex2`, `cours4-ex3`, `cours4-ex4`, `devoir-programme`.

Les quiz n'en ont pas besoin : la clé est dans `quiz.json`.

### Ce qui n'est pas publié, et pourquoi

**Labo 7, étape 1** et **labo 8, questions 1, 2, 3, 7 et 8** : ces exercices affichent des
adresses mémoire (`%p`), différentes à chaque exécution, ou demandent d'observer un
comportement sans résultat attendu. La question 7 du labo 8 retourne même l'adresse d'une
variable locale — l'énoncé dit lui-même que c'est une mauvaise idée, et c'est un
comportement indéfini. Rien de tout cela ne se vérifie automatiquement.

**Le programme principal du devoir** (menu, chargement CSV, affichage) n'est pas testé : le
chargement est déjà fourni dans le squelette, et le menu est une boucle d'interaction. Les
fonctions de calcul, elles, le sont toutes.

### Trois erreurs trouvées dans les énoncés originaux

- **Labo 10, question 6** : l'énoncé donne `Bonjour` chiffré avec la clé 5 comme `Gtsotz`.
  Il manque une lettre : le résultat est `Gtsotzw`. La consigne affichée à l'étudiant le
  signale.
- **Devoir** : l'annexe additionne une distance en kilomètres et un écart d'altitude en
  mètres sous la même racine. La convention retenue — altitude convertie en kilomètres,
  pente exprimée en pourcentage — est écrite dans les consignes de `distance_totale` et
  `pente_maximale`.
- **`tp4-ex6`** : le corrigé affichait encore `pas palindrome` alors que l'énoncé et les cas
  demandent `normale`. Le corrigé a été corrigé, pas le test.

## Référence complète

Le format est défini par CTester, en anglais :
[format du contenu](https://github.com/Vianpyro/ctester/blob/main/docs/content/format.md)
(tous les champs, les douze types de quiz, les cartes et les succès) et
[guide Typst](https://github.com/Vianpyro/ctester/blob/main/docs/content/typst.md).
