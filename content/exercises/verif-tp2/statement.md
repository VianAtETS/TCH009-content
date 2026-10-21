VÉRIFICATION. Elle ne rapporte aucun XP : elle dit ce que vous savez refaire.
Rien ici n'est une note, et une bande basse n'enlève rien.

Écrire un programme et LIRE un programme ne sont pas la même compétence. Le
juge du TP 2 dit si votre code passe ; il ne dit pas si vous savez prévoir ce qu'un
code fait. C'est ce qui se vérifie ici.

NE COMPILEZ PAS CES PROGRAMMES. Répondez de tête ; c'est tout l'exercice.
Chaque réponse est un nombre entier, celui qu'affiche la ligne demandée.

Programme A
-----------

	#include <stdio.h>

	int main(void) {
	    int a = 7, b = 2;
	    printf("%d\n", a / b);
	    printf("%d\n", a % b);
	    printf("%d\n", (int)(a / (double)b * 10));
	    return 0;
	}

Programme B
-----------

	#include <stdio.h>

	int main(void) {
	    int n = 5;
	    double moitie = n / 2;
	    printf("%d\n", (int)(moitie * 100));
	    return 0;
	}

Programme C — on lui donne l'entrée « 3 8 »
-------------------------------------------

	#include <stdio.h>

	int main(void) {
	    int x, y;
	    scanf("%d %d", &x, &y);
	    printf("%d\n", x - y);
	    return 0;
	}

Programme D
-----------

	#include <stdio.h>

	int main(void) {
	    char lettre = 'A';
	    printf("%d\n", lettre + 1);
	    return 0;
	}
