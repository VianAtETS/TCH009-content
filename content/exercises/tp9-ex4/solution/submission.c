int est_armstrong(int n) {
    if (n < 0)
        return 0;

    int chiffres = 1;
    for (int reste = n / 10; reste > 0; reste /= 10)
        chiffres++;

    int somme = 0;
    for (int reste = n; reste > 0; reste /= 10) {
        int puissance = 1;
        for (int i = 0; i < chiffres; i++)
            puissance *= reste % 10;
        somme += puissance;
    }

    return somme == n;
}

int prochain_armstrong(int n) {
    int candidat = n + 1;

    while (!est_armstrong(candidat))
        candidat++;

    return candidat;
}
