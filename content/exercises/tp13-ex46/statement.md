Construisez **deux modules** :

**`vecteur`** (garde `VECTEUR_H`), pour des vecteurs de dimension `dim` rangés dans des tableaux de réels :

```c
double norme(const double v[], int dim);
double produit_scalaire(const double a[], const double b[], int dim);
int normaliser(double v[], int dim);   /* divise v par sa norme ; 0 sans rien changer si la norme est nulle, 1 sinon */
```

**`angle`** (garde `ANGLE_H`), qui s'appuie sur le premier :

```c
double angle_degres(const double a[], const double b[], int dim);
```

`angle_degres` retourne l'angle entre `a` et `b` en degrés (`acos` du produit scalaire divisé par le produit des normes), ou `-1` si l'un des vecteurs est nul. Elle doit **appeler** `norme` et `produit_scalaire` plutôt que de refaire les calculs. Les arrondis peuvent faire sortir le cosinus un peu de `[-1, 1]` : ramenez-le dans l'intervalle avant `acos`.

`angle.h` doit inclure `vecteur.h` : un fichier qui n'inclut que `"angle.h"` doit pouvoir utiliser `norme`. C'est pour cela que les **gardes d'inclusion** sont indispensables : les tests incluent les deux en-têtes, et donc `vecteur.h` deux fois.
