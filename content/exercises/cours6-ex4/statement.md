Écrivez la fonction C `est_palindrome` qui reçoit un nombre entier en paramètre et indique s'il
s'agit d'un **palindrome** (un nombre qui se lit de la même façon de gauche à droite et de droite
à gauche, par exemple `12321` ou `44`).

**Prototype imposé :**

```c
int est_palindrome(int n);
```

La fonction retourne :

- **1** si `n` est un palindrome ;
- **0** sinon.

Un nombre **négatif** n'est jamais considéré comme un palindrome (à cause du signe).

Écrivez **uniquement la fonction** (pas de `main`, pas d'affichage). Les tests appellent votre
fonction et affichent le résultat avec `printf("%d\n", ...)`.

**Par exemple :**

| Test | Résultat |
|---|---|
| `printf("%d\n", est_palindrome(123321));` | `1` |
| `printf("%d\n", est_palindrome(12345));` | `0` |
| `printf("%d\n", est_palindrome(7));` | `1` |
| `printf("%d\n", est_palindrome(0));` | `1` |
| `printf("%d\n", est_palindrome(1001));` | `1` |
| `printf("%d\n", est_palindrome(-121));` | `0` |
