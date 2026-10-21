Chaque variable occupe une place en mémoire, à une **adresse** que l'opérateur `&` permet
d'obtenir. Considérez ce programme :

```c
void afficher_adresse(int n) {
    printf("%p\n", (void *)&n);
}

int main(void) {
    int var_entiere = 5;
    double var_reelle = 2.5;

    printf("%p %zu\n", (void *)&var_entiere, sizeof(var_entiere));
    printf("%p %zu\n", (void *)&var_reelle, sizeof(var_reelle));
    afficher_adresse(var_entiere);
    return 0;
}
```

Les tailles demandées sont celles du serveur de CTester (Linux 64 bits).
