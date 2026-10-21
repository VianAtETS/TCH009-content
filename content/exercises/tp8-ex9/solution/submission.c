int plus_longue_montee(int altitudes[], int taille)
{
    if (taille == 0)
        return 0;

    int meilleure = 1;
    int courante = 1;

    for (int i = 1; i < taille; i++) {
        if (altitudes[i] >= altitudes[i - 1])
            courante++;
        else
            courante = 1;
        if (courante > meilleure)
            meilleure = courante;
    }

    return meilleure;
}
