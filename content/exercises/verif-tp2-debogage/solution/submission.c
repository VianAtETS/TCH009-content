#include <stdio.h>

int main(void) {
    int a, b, c, d;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    scanf("%d", &d);

    /* Le bogue de l'énoncé est ici : (a + b + c + d) / 4 est une division
       ENTIÈRE, parce que ses deux opérandes sont des entiers. Le résultat est
       tronqué AVANT d'être rangé où que ce soit -- écrire `double moyenne =`
       sans toucher au calcul ne change donc rien. */
    double moyenne = (a + b + c + d) / 4.0;
    printf("%.2f\n", moyenne);

    return 0;
}
