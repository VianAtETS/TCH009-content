Écrivez une calculatrice qui lit une opération écrite sur une ligne : un nombre réel, un
opérateur, puis un second nombre réel, par exemple `12 / 4`. Lisez-la avec :

```c
scanf("%lf %c %lf", &a, &operateur, &b);
```

Choisissez le calcul avec un `switch` sur l'opérateur, puis affichez le résultat :

- les opérateurs reconnus sont `+`, `-`, `*` et `/` ;
- une division par zéro affiche un message contenant le mot `erreur`, et aucun résultat ;
- tout autre opérateur affiche un message contenant le mot `invalide`.

**Par exemple :** `9 / 2` affiche 4.5, et `5 / 0` affiche un message d'erreur.
