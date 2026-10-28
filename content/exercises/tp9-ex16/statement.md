Pour surveiller un lien réseau, on envoie des paquets pendant un certain temps et on compte ceux
qui n'arrivent pas. On en tire deux mesures :

- le **taux de perte** : paquets perdus / paquets envoyés ;
- le **débit** : le nombre de paquets **reçus** (`envoyes - perdus`) par seconde.

Écrivez un programme C qui saisit, dans cet ordre, le nombre de paquets **envoyés**, le nombre de
paquets **perdus** (jamais plus que les envoyés) et la **durée** de la mesure en secondes
(supérieure à 0). Le programme affiche :

```
Taux de perte : 0.016
Debit : 12.30 paquets/s
Lien stable
```

- le taux avec **3 décimales**, le débit avec **2 décimales** ;
- la dernière ligne est `Lien degrade` si **plus de 5 %** des paquets sont perdus, et
  `Lien stable` sinon ;
- si **aucun paquet** n'a été envoyé, la première ligne est remplacée par `Aucun paquet envoye`
  et la dernière par `Lien inactif` (le débit est affiché normalement).

Le programme n'affiche aucun message avant la saisie. La sortie doit correspondre exactement à
celle des exemples.

**Par exemple :**

Entrée `750 12 60` :

```
Taux de perte : 0.016
Debit : 12.30 paquets/s
Lien stable
```

Entrée `200 30 8` :

```
Taux de perte : 0.150
Debit : 21.25 paquets/s
Lien degrade
```

Entrée `0 0 30` :

```
Aucun paquet envoye
Debit : 0.00 paquets/s
Lien inactif
```
