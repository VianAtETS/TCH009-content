Sans exécuter le code, suivez les appels de fonctions et indiquez ce qu'affiche chaque ligne
marquée.

```c
int carre(int x) {
    return x * x;
}

int ajouter(int a, int b) {
    a = a + b;
    return a;
}

void afficher_double(int n) {
    printf("%d\n", 2 * n);
}

int main(void) {
    int u = 3, v = 4;
    int w = ajouter(carre(u), carre(v));

    printf("%d\n", w);                             // ligne A
    printf("%d\n", u);                             // ligne B
    afficher_double(ajouter(u, 1));                // ligne C
    printf("%d\n", carre(ajouter(1, carre(2))));   // ligne D
    return 0;
}
```
