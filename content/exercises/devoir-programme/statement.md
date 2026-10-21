Ce dernier exercice du devoir assemble le **programme complet** de *Matrac*, l'analyseur de traces
GPS : le `main.c` et la version finale de `matrac_lib.c`, qui réunit toutes les fonctions de la
bibliothèque. Ces deux fichiers sont ceux de la remise : le bouton « Télécharger le ZIP », en
haut de l'espace d'équipe, construit l'archive à partir d'ici.

## Les fichiers

- `matrac_lib.h` : les prototypes et la documentation de chaque fonction de la bibliothèque.
  **Ne le modifiez pas.**
- `matrac_lib.c` : contient déjà `lire_donnees_gps`, qui charge un fichier de trace. Ajoutez-y
  toutes les autres fonctions déclarées dans `matrac_lib.h`.
- `main.c` : contient déjà les constantes du programme (`CHARGER`… `QUITTER`, `NB_MAX_POINT`…),
  la fonction `afficher_menu` et la documentation de `charger`, `afficher`, `analyser` et
  `calculer`. Écrivez ces quatre fonctions et le `main`.

## Le fichier de trace

Une trace est un fichier texte au format CSV : une ligne d'en-tête, puis un point par ligne.

```text
No,Latitude,Longitude,Altitude,Date,Time
1,45.917520,-77.277787,151.5,2013/08/10,09:41:48
2,45.917283,-77.277614,154.9,2013/08/10,09:42:00
3,45.916865,-77.277492,156.3,2013/08/10,09:42:15
```

`lire_donnees_gps` range les latitudes, longitudes et altitudes dans trois tableaux et retourne
le nombre de points lus, ou -1 si le fichier ne peut pas être lu.

## Le menu

Le programme affiche le menu en boucle jusqu'au choix **5**.

1. **Charger** : demande un nom de fichier et charge la trace avec `lire_donnees_gps`.
2. **Afficher** : affiche les points en mémoire, un par ligne, sous l'en-tête
   `index latitude longitude altitude`. Si aucune trace n'est chargée, seule l'en-tête s'affiche.
3. **Analyser** : affiche la distance totale parcourue (en km), l'ascension totale, et les
   altitudes maximale et minimale (en m).
4. **Calculer** : demande la taille de la fenêtre de calcul, puis affiche la pente maximale
   (en %).
5. **Quitter** : termine le programme.

Exemple d'analyse :

```text
Distance parcourue:    77.295 km
         Ascension:  1368.800 m
 Altitude maximale:  1556.000 m
 Altitude minimale:   789.900 m
```

## Contraintes

- Pas de `goto`, ni de sortie de boucle par `return`, `continue` ou `break`.
- Pas de variables globales.
- Un programme principal de plus de 250 lignes (commentaires compris) est probablement trop
  compliqué.

## Ce que vérifie le juge

Le juge lance votre programme et lit les **nombres** de sa sortie, dans l'ordre ; le texte
autour n'est pas comparé.

- On tape `5` tout de suite : le menu doit avoir affiché ses cinq options, numérotées de 1 à 5.
- On tape `2` sans avoir rien chargé, puis `5` : le menu s'affiche deux fois, et l'affichage de
  la trace ne montre que l'en-tête, sans aucune ligne de données.
