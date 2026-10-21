Deux programmes montrent ce qu'il advient des variables locales d'une fonction quand elle se
termine.

## Programme 1

```c
int *lire_entier(void) {
    int valeur;
    scanf("%d", &valeur);
    return &valeur;
}

int main(void) {
    int *p = lire_entier();
    printf("%d\n", *p);
    return 0;
}
```

## Programme 2

```c
void fonction_fictive1(int param1) {
    int x;
    x = param1;
    printf("%p\n", (void *)&x);
}

void fonction_fictive2(int param1) {
    int y;
    printf("%p\n", (void *)&y);
}

int main(void) {
    fonction_fictive1(7);
    fonction_fictive2(11);
    return 0;
}
```
