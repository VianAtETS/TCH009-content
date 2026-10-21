double moyenne_sans_extremes(int notes[], int taille)
{
    int somme = notes[0];
    int min = notes[0];
    int max = notes[0];

    for (int i = 1; i < taille; i++) {
        somme += notes[i];
        if (notes[i] < min)
            min = notes[i];
        if (notes[i] > max)
            max = notes[i];
    }

    return (double)(somme - min - max) / (taille - 2);
}
