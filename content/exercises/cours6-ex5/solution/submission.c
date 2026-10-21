#define M_PI 3.14159265358979323846

double periode(double frequence)
{
    return 1.0 / frequence;
}

double pulsation(double frequence)
{
    return 2 * M_PI * frequence;
}

double longueur_onde(double vitesse, double frequence)
{
    return vitesse / frequence;
}

double nombre_onde(double vitesse, double frequence)
{
    return pulsation(frequence) / vitesse;
}
