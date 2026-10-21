int repartir(double mesures[], int n, double min, double max, int nb_classes, int compte[]) {
    double largeur = (max - min) / nb_classes;
    int hors = 0;

    for (int k = 0; k < nb_classes; k++)
        compte[k] = 0;

    for (int i = 0; i < n; i++) {
        if (mesures[i] < min || mesures[i] > max) {
            hors++;
            continue;
        }
        int k = (int)((mesures[i] - min) / largeur);
        if (k >= nb_classes)
            k = nb_classes - 1;
        compte[k]++;
    }

    return hors;
}
