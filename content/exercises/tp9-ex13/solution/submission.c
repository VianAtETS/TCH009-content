#define TAILLE_MAX 100

double mediane(int source[], int n) {
    int copie[TAILLE_MAX];

    for (int i = 0; i < n; i++)
        copie[i] = source[i];

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (copie[j] > copie[j + 1]) {
                int temp = copie[j];
                copie[j] = copie[j + 1];
                copie[j + 1] = temp;
            }

    if (n % 2 == 1)
        return copie[n / 2];

    return (copie[n / 2 - 1] + copie[n / 2]) / 2.0;
}
