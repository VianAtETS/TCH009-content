#import "@local/ctester:1.0.0": *

`Vitesse limite` d'un objet spherique en chute libre :

- *Rappel* : $V = sqrt(2*m*g / (0,5 * rho * pi * r^2 ))$

avec `g` = `9,81 m/s^2` et `rho` = `1,2 kg/m^3`.

Saisissez _*dans cet ordre*_ la `masse m` (en kg) puis le `rayon r` (en m), puis affichez la `vitesse limite`.

La fonction `sqrt()` est dans `math.h` :

#recopier(```c
#include <math.h>
#include <stdio.h>

int main(void) {
	printf("%f", sqrt(2));
}
```)
