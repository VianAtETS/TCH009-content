#import "@local/ctester:1.0.0": *

`Vitesse limite` d'un objet sphérique en chute libre :

- *Rappel* : $V = sqrt(2 dot m dot g / (0,5 dot rho dot pi dot r^2 ))$

avec $g = 9.81 thin "m/s"^2$ et $rho = 1.2 thin "kg/m"^3$ (en C, le séparateur décimal est le point : `9.81`, `1.2`, `0.5`).

La masse et le rayon sont des nombres *réels* (`double`).

Saisissez _*dans cet ordre*_ la `masse m` (en kg) puis le `rayon r` (en m), puis affichez la `vitesse limite`.

La fonction `sqrt()` est dans `math.h` :

#retype(```c
#include <math.h>
#include <stdio.h>

int main(void) {
	printf("%f", sqrt(2));
}
```)
