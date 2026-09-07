C'est ici que l'equipe assemble le PROGRAMME COMPLET : le `main.c` du
devoir et la version finale de `matrac_lib.c`, celle qui reunit les six
fonctions travaillees separement dans les exercices precedents.

Les deux fichiers de cet exercice sont ceux qui partiront dans le ZIP de
remise. Le bouton « Telecharger le ZIP », en haut de l'espace d'equipe,
construit l'archive a partir d'ici et de nulle part ailleurs.

UNE ADAPTATION, ET ELLE EST VOULUE : le projet distribue sur Moodle contient
aussi `config.h`, `menu.c`, `menu.h`, `test.c` et `test.h`. CTester ne compile
que les fichiers declares ci-dessus, alors recopiez dans `main.c` les
constantes de `config.h` et la fonction de menu dont vous avez besoin. Le
fichier que vous remettez sur Moodle reste celui du projet CLion : ce que vous
assemblez ici est la meme logique, verifiee par le juge.

`matrac_lib.h` NE DOIT PAS ETRE MODIFIE. Il est fourni tel quel, et les tests
sont ecrits contre ces prototypes-la.

Le juge lance votre programme et lit les NOMBRES de sa sortie, dans l'ordre.
Deux cas :

  - on tape `5` (QUITTER) tout de suite : le menu doit avoir affiche ses cinq
    options numerotees `1`, `2`, `3`, `4`, `5` ;
  - on tape `2` (AFFICHER) avant d'avoir charge quoi que ce soit, puis `5` :
    le menu s'affiche deux fois, l'en-tete du tableau sort sans aucune ligne
    de donnees.

Le texte autour n'est pas compare, seulement les nombres.
