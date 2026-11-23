/*
 * Devoir AnalyseurGPS -- tests de afficher_tableau.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * afficher_tableau ne retourne rien : on redirige stdout vers un fichier
 * temporaire (/tmp est inscriptible dans le bac a sable), puis on relit ce qui
 * a ete affiche. Chaque ligne non vide doit se terminer par une valeur ; le
 * dernier nombre de la ligne est compare, ce qui tolere un indice ou un texte
 * devant ("0: 151.5"). Le format est libre tant qu'il garde une decimale.
 */
#include "unity.h"
#include "matrac_lib.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>

#define CAPACITE 4096
#define MAX_LIGNES 64
#define TOLERANCE 0.051     /* %.1f suffit pour des valeurs a une decimale */

void setUp(void) {}
void tearDown(void) {}

static char sortie[CAPACITE];

/* Appelle afficher_tableau et range ce qu'elle affiche dans sortie.
 * Retourne 0 si la capture a fonctionne. stdout est TOUJOURS restaure avant
 * le retour : une assertion ratee ne doit pas laisser Unity ecrire dans le
 * fichier temporaire. */
static int capturer(double tableau[], int nb_valeurs) {
    FILE *tmp;
    int sauvegarde;
    size_t lus;

    sortie[0] = '\0';
    tmp = tmpfile();
    if (tmp == NULL)
        return -1;
    fflush(stdout);
    sauvegarde = dup(STDOUT_FILENO);
    if (sauvegarde < 0 || dup2(fileno(tmp), STDOUT_FILENO) < 0) {
        fclose(tmp);
        return -1;
    }

    afficher_tableau(tableau, nb_valeurs);

    fflush(stdout);
    dup2(sauvegarde, STDOUT_FILENO);
    close(sauvegarde);

    rewind(tmp);
    lus = fread(sortie, 1, CAPACITE - 1, tmp);
    sortie[lus] = '\0';
    fclose(tmp);
    return 0;
}

/* Dernier nombre d'une ligne ; retourne 0 si la ligne n'en contient aucun. */
static int dernier_nombre(const char *ligne, double *valeur) {
    const char *p = ligne;
    char *fin;
    int trouve = 0;
    double v;

    while (*p != '\0') {
        if (isdigit((unsigned char)*p)
            || ((*p == '-' || *p == '+' || *p == '.')
                && (isdigit((unsigned char)p[1])
                    || (p[1] == '.' && isdigit((unsigned char)p[2]))))) {
            v = strtod(p, &fin);
            if (fin > p) {
                *valeur = v;
                trouve = 1;
                p = fin;
                continue;
            }
        }
        p++;
    }
    return trouve;
}

/* Decoupe sortie en lignes non vides et range le dernier nombre de chacune.
 * Retourne le nombre de lignes non vides, ou -1 si une ligne n'a pas de nombre. */
static int lire_valeurs(double valeurs[], int max) {
    char copie[CAPACITE];
    char *ligne;
    int n = 0;

    strcpy(copie, sortie);
    for (ligne = strtok(copie, "\r\n"); ligne != NULL; ligne = strtok(NULL, "\r\n")) {
        const char *q = ligne;
        while (*q != '\0' && isspace((unsigned char)*q))
            q++;
        if (*q == '\0')
            continue;
        if (n >= max)
            return n + 1;
        if (!dernier_nombre(ligne, &valeurs[n]))
            return -1;
        n++;
    }
    return n;
}

static void verifier_affichage(double attendu[], int nb) {
    double lues[MAX_LIGNES];
    int i;

    TEST_ASSERT_EQUAL_INT_MESSAGE(0, capturer(attendu, nb),
        "capture de la sortie impossible");
    TEST_ASSERT_EQUAL_INT_MESSAGE(nb, lire_valeurs(lues, MAX_LIGNES),
        "il faut exactement une valeur par ligne");
    for (i = 0; i < nb; i++)
        TEST_ASSERT_DOUBLE_WITHIN(TOLERANCE, attendu[i], lues[i]);
}

static void test_afficher_une_valeur_par_ligne(void) {
    double t[5] = {151.5, 154.9, 156.3, 160.0, 1556.2};
    verifier_affichage(t, 5);
}

static void test_afficher_valeurs_negatives_et_nulles(void) {
    double t[4] = {-44.6, 0.0, -0.5, 12.3};
    verifier_affichage(t, 4);
}

static void test_afficher_une_seule_valeur(void) {
    double t[1] = {789.9};
    verifier_affichage(t, 1);
}

static void test_afficher_seulement_nb_valeurs(void) {
    double t[6] = {1.5, 2.5, 3.5, 4.5, 5.5, 6.5};
    double lues[MAX_LIGNES];

    TEST_ASSERT_EQUAL_INT(0, capturer(t, 3));
    TEST_ASSERT_EQUAL_INT(3, lire_valeurs(lues, MAX_LIGNES));
    TEST_ASSERT_DOUBLE_WITHIN(TOLERANCE, 3.5, lues[2]);
}

static void test_afficher_zero_valeur_n_affiche_rien(void) {
    double t[3] = {1.5, 2.5, 3.5};
    double lues[MAX_LIGNES];

    TEST_ASSERT_EQUAL_INT(0, capturer(t, 0));
    TEST_ASSERT_EQUAL_INT(0, lire_valeurs(lues, MAX_LIGNES));
}

static void test_afficher_nb_negatif_n_affiche_rien(void) {
    double t[3] = {1.5, 2.5, 3.5};
    double lues[MAX_LIGNES];

    TEST_ASSERT_EQUAL_INT(0, capturer(t, -2));
    TEST_ASSERT_EQUAL_INT(0, lire_valeurs(lues, MAX_LIGNES));
}

static void test_afficher_ne_modifie_pas_le_tableau(void) {
    double t[3] = {10.5, 20.5, 30.5};

    TEST_ASSERT_EQUAL_INT(0, capturer(t, 3));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 10.5, t[0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 20.5, t[1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 30.5, t[2]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_afficher_une_valeur_par_ligne);
    RUN_TEST(test_afficher_valeurs_negatives_et_nulles);
    RUN_TEST(test_afficher_une_seule_valeur);
    RUN_TEST(test_afficher_seulement_nb_valeurs);
    RUN_TEST(test_afficher_zero_valeur_n_affiche_rien);
    RUN_TEST(test_afficher_nb_negatif_n_affiche_rien);
    RUN_TEST(test_afficher_ne_modifie_pas_le_tableau);
    return UNITY_END();
}
