Répondez **de tête**, sans exécuter le code. On suppose qu'un `int` occupe 4 octets et un `double` 8 octets.

## Code G

```c
int mesures[25];
int i;

for (i = 0; i <= 25; i++)
    mesures[i] = 0;
```

## Code H

```c
int t[] = {3, 1, 4, 1, 5, 9};
double v[8];
```

## Code I

```c
void doubler(int t[], int n)
{
    for (int i = 0; i < n; i++)
        t[i] *= 2;
}

int main(void)
{
    int a[4] = {1, 2, 3, 4};
    doubler(a, 3);
    doubler(a, 2);
    printf("%d %d %d\n", a[0], a[2], a[3]);
    return 0;
}
```

## Code J

Complétez la fonction qui retourne la plus grande valeur d'un tableau (qui a au moins une case).
