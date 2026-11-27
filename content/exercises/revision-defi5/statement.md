Écrivez la fonction :

```c
int reduire_fraction(int *numerateur, int *denominateur);
```

Elle met la fraction `*numerateur / *denominateur` sous forme **irréductible**, directement dans les variables de l'appelant :

- le dénominateur devient strictement positif (le signe passe au numérateur) ;
- numérateur et dénominateur sont divisés par leur plus grand commun diviseur ;
- `0 / d` devient `0 / 1`.

Elle retourne 1, ou 0 sans rien modifier si le dénominateur vaut 0.

Écrivez une fonction `pgcd` séparée (algorithme d'Euclide : `pgcd(a, b) = pgcd(b, a % b)`, `pgcd(a, 0) = a`), en faisant attention aux nombres négatifs.
