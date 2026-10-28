Répondez **de tête**, sans exécuter le code. Les questions de vocabulaire attendent un seul terme.

## Code A

```c
int compter(void) {
    static int n = 0;
    n++;
    return n;
}

int main(void) {
    compter();
    compter();
    printf("%d\n", compter());
    return 0;
}
```

## Code B

```c
int x = 10;

void doubler(int x) {
    x = x * 2;
}

int main(void) {
    int y = x;
    doubler(x);
    {
        int x = 3;
        y = y + x;
    }
    printf("%d %d\n", x, y);
    return 0;
}
```

## Code C

```c
int i;
int n = 0;

for (i = 10; i < 5; i++)
    n++;

while (i > 7) {
    i -= 2;
    n++;
}
```

## Code D

```c
void echanger(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main(void) {
    int p = 1, q = 2;
    echanger(p, q);
    printf("%d %d\n", p, q);
    return 0;
}
```

## Code K

```c
int signe(int v) {
    if (v < 0)
        return -1;
    if (v == 0)
        return 0;
    return 1;
    printf("fin\n");
}

int main(void) {
    printf("%d\n", signe(-7) + signe(0) + signe(42));
    return 0;
}
```
