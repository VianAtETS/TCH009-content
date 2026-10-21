On s'intéresse à une onde sonore, par exemple la voix humaine (fréquence de l'ordre de *200 Hz*), se propageant dans l'air (vitesse du son $v approx 343 thin "m/s"$ à 20~°C).

Écrivez les *quatre fonctions* suivantes, chacune calculant une propriété de l'onde :

#table(
  columns: 2,
  [Propriété], [Formule],
  [Période $T$ (s)], [$T = 1 / f$],
  [Pulsation $omega$ (rad/s)], [$omega = 2 pi f$],
  [Longueur d'onde $lambda$ (m)], [$lambda = v / f$],
  [Nombre d'onde $k$ (rad/m)], [$k = (2 pi f) / v$],
)

*Prototypes imposés :*

```c
double periode(double frequence);
double pulsation(double frequence);
double longueur_onde(double vitesse, double frequence);
double nombre_onde(double vitesse, double frequence);
```

- Écrivez *uniquement les fonctions* (pas de `main`, pas d'affichage).
- Les tests appellent vos fonctions et affichent le résultat avec `%.4f`.
- Ne pas supprimer : `#define M_PI 3.14159265358979323846`

*Par exemple :*

#table(
  columns: 2,
  [Test], [Résultat],
  [`printf("%.4f\n", periode(200.0));`], [`0.0050`],
  [`printf("%.4f\n", periode(50.0));`], [`0.0200`],
  [`printf("%.4f\n", pulsation(200.0));`], [`1256.6371`],
  [`printf("%.4f\n", longueur_onde(343.0, 200.0));`], [`1.7150`],
  [`printf("%.4f\n", nombre_onde(343.0, 200.0));`], [`3.6637`],
)
