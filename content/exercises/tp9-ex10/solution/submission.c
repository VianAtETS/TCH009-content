double moyenne_ponderee(double notes[], double poids[], int taille) {
    double somme = 0;
    double total_poids = 0;

    for (int i = 0; i < taille; i++) {
        if (poids[i] < 0)
            return -1;
        somme += notes[i] * poids[i];
        total_poids += poids[i];
    }

    if (total_poids == 0)
        return -1;

    return somme / total_poids;
}
