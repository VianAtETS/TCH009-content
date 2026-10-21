double energie_potentielle(double masse, double hauteur)
{
    const double G = 9.81;

    return masse * G * hauteur;
}

double energie_cinetique(double masse, double vitesse)
{
    return 0.5 * masse * vitesse * vitesse;
}
