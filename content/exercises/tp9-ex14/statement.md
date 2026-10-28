Un train part à une heure donnée et roule pendant une certaine durée, exprimée en **secondes**.
On veut afficher son heure d'arrivée sur un cadran de 24 heures, et le nombre de fois qu'il a
passé minuit en route.

Écrivez un programme C qui saisit, dans cet ordre, l'**heure** de départ (de 0 à 23), les
**minutes** de départ (de 0 à 59) et la **durée** du trajet en secondes (un entier positif ou nul,
au plus 1 000 000). Le départ a lieu à 0 seconde pile. Le programme affiche :

```
Arrivee : hh:mm:ss
Jours : n
```

- l'heure d'arrivée s'écrit avec **toujours deux chiffres** pour les heures, les minutes et les
  secondes, et revient à `00:00:00` après `23:59:59` ;
- `Jours` est le nombre de minuits franchis : un train qui arrive à minuit pile a franchi ce minuit.

Le programme n'affiche aucun message avant la saisie. La sortie doit correspondre exactement à
celle des exemples.

**Par exemple :**

Entrée `8 5 9` :

```
Arrivee : 08:05:09
Jours : 0
```

Entrée `23 59 61` :

```
Arrivee : 00:00:01
Jours : 1
```

Entrée `12 30 200000` :

```
Arrivee : 20:03:20
Jours : 2
```
