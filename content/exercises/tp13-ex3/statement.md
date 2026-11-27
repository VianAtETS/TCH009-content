Répondez **de tête**, sans compiler. Un `char` est signé sur 8 bits, comme dans l'aide-mémoire.

## Code A

```c
int a = 17, b = 5;
double r = a / b;
double s = (double)a / b;
int m1 = a % b, m2 = -a % b, m3 = a % -b;
```

## Code B

```c
int x = 5;
int y = x++ * 2;
int z = ++x * 2;
```

## Code C

```c
unsigned char m = 0x5A;
int et = m & 0x0F, ou = m | 0x81, gauche = m << 1, droite = m >> 3;
unsigned char non = ~m;
```

## Code D

```c
char c = 127;
c = c + 1;
```

## Code E

```c
int n = 2, total = 0;
switch (n) {
case 1: total += 1;
case 2: total += 10;
case 3: total += 100; break;
default: total += 1000;
}
```

## Code F

```c
int k = 10, tours = 0;
do {
    tours++;
    k -= 3;
} while (k > 10);
```

## Code G

```c
int p = 0, q = 0;
if (p != 0 && ++q > 0) { }
if (p == 0 || ++q > 0) { }
double d1 = 7 / 2 * 2.0, d2 = 7 / 2.0 * 2;
int v = 3 < 2 < 1;
```
