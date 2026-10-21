Bien avant les calculatrices, Héron d'Alexandrie calculait la racine carrée d'un nombre $a > 0$
par approximations successives. On part de $x_0 = a$, puis on répète :

$ x_(k+1) = (x_k + a / x_k) / 2 $

Chaque nouvelle valeur est plus proche de $sqrt(a)$. On s'arrête quand deux valeurs successives
diffèrent de moins de $10^(-9)$.

Écrivez un programme qui lit un réel $a > 0$ et affiche sa racine carrée avec six décimales,
calculée ainsi. N'utilisez *pas* `sqrt`.

*Par exemple :* pour 2, le programme affiche 1.414214.
