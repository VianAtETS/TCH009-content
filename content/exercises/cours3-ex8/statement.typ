L'équation $a x^2 + b x + c = 0$ (avec $a != 0$) a un nombre de solutions réelles qui dépend du
discriminant :

$ Delta = b^2 - 4 a c $

- si $Delta > 0$ : deux solutions, $x = (-b - sqrt(Delta)) / (2 a)$ et $x = (-b + sqrt(Delta)) / (2 a)$ ;
- si $Delta = 0$ : une seule solution, $x = -b / (2 a)$ ;
- si $Delta < 0$ : aucune solution réelle.

Écrivez un programme qui lit `a`, `b` puis `c` (trois réels, `a` n'est jamais nul) et affiche le
*nombre* de solutions, puis les solutions elles-mêmes *dans l'ordre croissant*. Utilisez `sqrt`,
de `math.h`.

*Par exemple :* pour 1, -3 et 2, le programme affiche 2, puis 1 et 2.
