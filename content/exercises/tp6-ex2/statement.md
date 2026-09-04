Ajoutez au module calendrier deux fonctions.

    int jour_mois(int mois, int annee);
        Nombre de jours du mois donne, en tenant compte des annees
        bissextiles. Retourne ERREUR si le mois n'est pas dans [1, 12].

    int est_date_valide(int jour, int mois, int annee);
        Valeur vraie si la date existe, fausse sinon.

Le module garde est_bissextile de l'exercice 1 : declare les trois
prototypes dans calendrier.h et definis-les dans calendrier.c.
