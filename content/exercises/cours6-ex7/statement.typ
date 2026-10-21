Écrivez les *deux* fonctions suivantes :

```c
double aire_disque(double rayon);
double volume_cylindre(double rayon, double hauteur);
```

- `aire_disque` retourne l'aire d'un disque : $A = pi r^2$.
- `volume_cylindre` retourne le volume d'un cylindre : l'aire de sa base multipliée par sa
  hauteur, $V = A times h$. Elle doit *appeler* `aire_disque` plutôt que de refaire le calcul.

Utilisez la constante `PI` fournie. Écrivez *uniquement les fonctions* (pas de `main`, pas
d'affichage). Les tests appellent vos fonctions et affichent le résultat avec `%.2f`.

*Par exemple :*

#table(columns: 2,
  [Test], [Résultat],
  [`printf("%.2f\n", aire_disque(2.5));`], [`19.63`],
  [`printf("%.2f\n", volume_cylindre(2.0, 10.0));`], [`125.66`],
  [`printf("%.2f\n", volume_cylindre(3.0, 0.5));`], [`14.14`],
)
