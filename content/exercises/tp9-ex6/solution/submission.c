double energie_mecanique(double masse, double vitesse, double hauteur)
{
    const double G = 9.81;

    if (masse < 0)
        return -1;

    return 0.5 * masse * vitesse * vitesse + masse * G * hauteur;
}
