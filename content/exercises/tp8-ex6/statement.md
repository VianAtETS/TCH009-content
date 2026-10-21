Écrivez la fonction C `energie_mecanique` qui reçoit la masse d'un objet (en kilogrammes), sa
vitesse (en m/s) et sa hauteur (en mètres), et retourne son énergie mécanique, en joules.

**Prototype imposé :**

```c
double energie_mecanique(double masse, double vitesse, double hauteur);
```

L'énergie mécanique est la somme de l'énergie cinétique et de l'énergie potentielle :

`E = ½ × masse × vitesse² + masse × g × hauteur`, avec `g = 9,81 m/s²`.

- `g` est une **constante** déclarée dans la fonction, pas un paramètre.
- Une masse **négative** n'a pas de sens : la fonction retourne alors **-1**. La hauteur est toujours positive ou nulle.

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests appellent votre
fonction et affichent le résultat avec `%.2f`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%.2f\n", energie_mecanique(2.0, 3.0, 10.0));` | `205.20` |
| `printf("%.2f\n", energie_mecanique(70.0, 10.0, 0.0));` | `3500.00` |
| `printf("%.2f\n", energie_mecanique(1.0, 1.0, 0.0));` | `0.50` |
| `printf("%.2f\n", energie_mecanique(0.0, 5.0, 5.0));` | `0.00` |
| `printf("%.2f\n", energie_mecanique(-3.0, 2.0, 1.0));` | `-1.00` |
