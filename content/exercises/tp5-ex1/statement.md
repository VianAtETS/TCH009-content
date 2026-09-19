Lance cinq des a six faces et affiche les cinq valeurs obtenues. Le programme ne saisit rien au clavier.

Utilise la fonction nb_aleatoire ci-dessous (`rand()` et `srand()` sont dans `stdlib.h`, `time()` dans `time.h`), et n'oublie pas `srand(time(NULL))` au debut du programme.

```c
int nb_aleatoire(int min, int max) {
    return min + rand() % (max - min + 1);
}
```

Le test verifie qu'il y a bien cinq valeurs entre 1 et 6 : les valeurs elles-memes sont imprevisibles.
