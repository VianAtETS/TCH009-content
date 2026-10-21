static int contient(int t[], int taille, int valeur)
{
    for (int i = 0; i < taille; i++)
        if (t[i] == valeur)
            return 1;
    return 0;
}

int valeurs_communes(int a[], int na, int b[], int nb, int resultat[])
{
    int n = 0;

    for (int i = 0; i < na; i++)
        if (contient(b, nb, a[i]) && !contient(resultat, n, a[i]))
            resultat[n++] = a[i];

    return n;
}
