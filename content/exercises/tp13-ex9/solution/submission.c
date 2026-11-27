#include <math.h>
#include <stdio.h>

#define NB_ELEMENTS_MAX 100

double retirer_plus_proche(double tab[], int *nb_elements, double cible)
{
    int choisi = 0;

    for (int i = 1; i < *nb_elements; i++)
        if (fabs(tab[i] - cible) < fabs(tab[choisi] - cible))
            choisi = i;
    double valeur = tab[choisi];
    for (int i = choisi; i < *nb_elements - 1; i++)
        tab[i] = tab[i + 1];
    (*nb_elements)--;
    return valeur;
}

void ordonner_par_proximite(const double tab[], int nb_elements, double cible, double resultat[])
{
    double copie[NB_ELEMENTS_MAX];
    int restants = nb_elements;

    for (int i = 0; i < nb_elements; i++)
        copie[i] = tab[i];
    for (int i = 0; i < nb_elements; i++)
        resultat[i] = retirer_plus_proche(copie, &restants, cible);
}

int main(void)
{
    double valeurs[NB_ELEMENTS_MAX], ordonnees[NB_ELEMENTS_MAX], cible;
    int n;

    scanf("%d", &n);
    if (n < 1 || n > NB_ELEMENTS_MAX) {
        printf("Nombre de valeurs invalide\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%lf", &valeurs[i]);
    scanf("%lf", &cible);

    ordonner_par_proximite(valeurs, n, cible, ordonnees);
    for (int i = 0; i < n; i++)
        printf("%g ", ordonnees[i]);
    printf("\n");
    return 0;
}
