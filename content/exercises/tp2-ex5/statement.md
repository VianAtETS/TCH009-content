`Vitesse limite` d'un objet spherique en chute libre :

* *Rappel* : `V = racine( 2*m*g / (0,5 * rho * pi * r^2 ))`

avec `g` = `9,81 m/s^2` et `rho` = `1,2 kg/m^3`.

Saisissez ***dans cet ordre*** la `masse m` (en kg) puis le `rayon r` (en m), puis affichez la `vitesse limite`.

La fonction `sqrt()` est dans `math.h` :

```c
#include <math.h>
#include <stdio.h>

int main(void) {
	printf("%f", sqrt(2));
}
```
