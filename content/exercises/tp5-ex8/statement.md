Ecrivez la fonction :

    double arc_tan(double x);

Elle calcule l'arc tangente de x (x dans [-1, 1]) par la
serie de Taylor, EN SOMMANT EXACTEMENT 100 TERMES :

    arctan(x) = x - x^3/3 + x^5/5 - x^7/7 + ...
                ... + (-1)^(n-1) * x^(2n-1) / (2n-1)

Le test verifie la somme tronquee au 100e terme, pas la
valeur exacte de l'arc tangente : c'est bien ce que l'enonce
demande, et en x = 1 la difference est visible.
