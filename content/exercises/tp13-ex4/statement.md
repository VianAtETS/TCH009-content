Un microcontrôleur range plusieurs réglages dans un même **registre** de 32 bits. Un **champ** occupe `largeur` bits consécutifs à partir du bit `position` (le bit 0 est le moins significatif). On suppose `1 ≤ largeur ≤ 31` et `position + largeur ≤ 32`.

Écrivez dans `bits.c` :

```c
unsigned int lire_champ(unsigned int registre, int position, int largeur);
unsigned int ecrire_champ(unsigned int registre, int position, int largeur, unsigned int valeur);
int compter_bits(unsigned int x);
```

- `lire_champ` retourne la valeur du champ, ramenée à droite. `lire_champ(0xABCD, 4, 8)` vaut `0xBC`.
- `ecrire_champ` retourne le registre dont le champ a été remplacé par `valeur`, **sans toucher aux autres bits**. Si `valeur` est trop grande pour le champ, seuls ses `largeur` bits de poids faible sont gardés. `ecrire_champ(0xABCD, 4, 8, 0x12)` vaut `0xA12D`.
- `compter_bits` retourne le nombre de bits à 1 de `x`.

Tout se fait avec `&`, `|`, `~`, `<<` et `>>`. Un **masque** de `largeur` bits à 1 s'obtient par `(1u << largeur) - 1`. Aucune bibliothèque n'est permise.
