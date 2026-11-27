Un réseau de stations météo relève plusieurs températures (en °C entiers) par station. Les relevés sont rangés dans un tableau à deux dimensions, **une ligne par station** :

| colonne 0 | colonne 1 | colonne 2 | … | colonne `nb_mesures` |
|---|---|---|---|---|
| code de la station | mesure 1 | mesure 2 | … | dernière mesure |

Par exemple, avec 3 stations et 4 mesures :

| code | m1 | m2 | m3 | m4 |
|---|---|---|---|---|
| 101 | -5 | 2 | 7 | 0 |
| 205 | 10 | 11 | 9 | 12 |
| 150 | -20 | -3 | -8 | -15 |

L'**écart thermique** d'une station est sa plus grande mesure moins sa plus petite. Ici : 12 pour la station 101, 3 pour la 205 et 17 pour la 150.

Écrivez dans `releves.c` la fonction déclarée dans `releves.h` :

```c
int station_plus_grand_ecart(int releves[][NB_COLONNES_MAX], int nb_stations, int nb_mesures);
```

Elle retourne le **code** (pas l'indice de ligne) de la station au plus grand écart : 150 dans l'exemple.

- En cas d'égalité, elle retourne le **plus petit code**, même s'il apparaît plus bas dans le tableau.
- S'il n'y a aucune station, ou aucune mesure, elle retourne `-1`.
- Les mesures peuvent toutes être négatives : ne partez pas d'un minimum ou d'un maximum « magique » comme `0`.
