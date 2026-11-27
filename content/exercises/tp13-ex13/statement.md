Écrivez un **programme complet** qui reprend votre fonction `station_plus_grand_ecart` de l'exercice 12 et la met à l'épreuve.

Le programme lit sur l'entrée standard :

1. le nombre de stations, puis le nombre de mesures par station ;
2. puis, pour chaque station, son code suivi de ses mesures.

Il range ces données dans un tableau à deux dimensions **déclaré dans le `main`**, appelle la fonction, puis affiche le code retenu **et** son écart thermique, dans cet ordre.

Un tableau C a une taille fixée à la compilation : prévoyez au plus **50 stations** et **24 mesures**. Si l'un des deux nombres lus est hors de `1..50` ou de `1..24`, le programme affiche un message contenant le mot **invalide** et s'arrête, sans rien lire de plus.

Exemple d'exécution :

```
3 4
101 -5 2 7 0
205 10 11 9 12
150 -20 -3 -8 -15
Station 150, ecart de 17
```

Avant de soumettre, essayez vous-même un cas d'égalité et un cas où toutes les mesures sont négatives.
