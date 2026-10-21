On s'intéresse à une onde sonore, par exemple la voix humaine (fréquence de l'ordre de **200 Hz**),
se propageant dans l'air (vitesse du son `v ≈ 343 m/s` à 20 °C).

Écrivez les **quatre fonctions** suivantes, chacune calculant une propriété de l'onde :

| Propriété | Formule | Prototype |
|---|---|---|
| Période *T* (s) | T = 1 / f | `double periode(double frequence);` |
| Pulsation *ω* (rad/s) | ω = 2πf | `double pulsation(double frequence);` |
| Longueur d'onde *λ* (m) | λ = v / f | `double longueur_onde(double vitesse, double frequence);` |
| Nombre d'onde *k* (rad/m) | k = 2πf / v | `double nombre_onde(double vitesse, double frequence);` |

- Écrivez **uniquement les fonctions** (pas de `main`, pas d'affichage).
- Les tests appellent vos fonctions et affichent le résultat avec `%.4f`.
- Ne pas supprimer : `#define M_PI 3.14159265358979323846`

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%.4f\n", periode(200.0));` | `0.0050` |
| `printf("%.4f\n", periode(50.0));` | `0.0200` |
| `printf("%.4f\n", pulsation(200.0));` | `1256.6371` |
| `printf("%.4f\n", longueur_onde(343.0, 200.0));` | `1.7150` |
| `printf("%.4f\n", nombre_onde(343.0, 200.0));` | `3.6637` |
