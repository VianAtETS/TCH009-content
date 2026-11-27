#include <stdlib.h>
#include "unity.h"
#include "circuit.h"

static double entrees[5][2];
static int nb_entrees, nb_lectures, nb_resultats, nb_erreurs;
static double tau_recu, fc_recu, erreur_r, erreur_c;

void lire_composants(double *resistance, double *capacite) {
    if (nb_lectures < nb_entrees) {
        *resistance = entrees[nb_lectures][0];
        *capacite = entrees[nb_lectures][1];
    }
    nb_lectures++;
}

int calculer_rc(double resistance, double capacite, double *tau, double *frequence_coupure) {
    if (resistance <= 0 || capacite <= 0)
        return 0;
    *tau = resistance * capacite;
    if (frequence_coupure)
        *frequence_coupure = 1.0 / (6.283185307179586 * *tau);
    return 1;
}

void afficher_resultats(double tau, double frequence_coupure) {
    nb_resultats++;
    tau_recu = tau;
    fc_recu = frequence_coupure;
}

void afficher_erreur(double resistance, double capacite) {
    nb_erreurs++;
    erreur_r = resistance;
    erreur_c = capacite;
}

void setUp(void) { nb_entrees = nb_lectures = nb_resultats = nb_erreurs = 0; }
void tearDown(void) {}

static void prevoir(double r, double c) {
    entrees[nb_entrees][0] = r;
    entrees[nb_entrees][1] = c;
    nb_entrees++;
}

static void test_valeurs_acceptees_du_premier_coup(void) {
    prevoir(1000, 0.000001);
    TEST_ASSERT_EQUAL_INT(EXIT_SUCCESS, executer());
    TEST_ASSERT_EQUAL_INT(1, nb_lectures);
    TEST_ASSERT_EQUAL_INT(0, nb_erreurs);
    TEST_ASSERT_EQUAL_INT(1, nb_resultats);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0.001, tau_recu);
    TEST_ASSERT_DOUBLE_WITHIN(1e-3, 159.154943, fc_recu);
}

static void test_une_erreur_puis_valeurs_acceptees(void) {
    prevoir(0, 0.000001);
    prevoir(2200, 0.0000047);
    TEST_ASSERT_EQUAL_INT(EXIT_SUCCESS, executer());
    TEST_ASSERT_EQUAL_INT(2, nb_lectures);
    TEST_ASSERT_EQUAL_INT(1, nb_erreurs);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0, erreur_r);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0.000001, erreur_c);
    TEST_ASSERT_EQUAL_INT(1, nb_resultats);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.01034, tau_recu);
}

static void test_acceptees_a_la_troisieme_tentative(void) {
    prevoir(-1, 1);
    prevoir(1, 0);
    prevoir(10, 0.5);
    TEST_ASSERT_EQUAL_INT(EXIT_SUCCESS, executer());
    TEST_ASSERT_EQUAL_INT(3, nb_lectures);
    TEST_ASSERT_EQUAL_INT(2, nb_erreurs);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 5.0, tau_recu);
}

static void test_abandon_apres_trois_refus_sans_relire(void) {
    prevoir(-1, 1);
    prevoir(1, 0);
    prevoir(0, 0);
    prevoir(10, 0.5);
    TEST_ASSERT_EQUAL_INT(EXIT_FAILURE, executer());
    TEST_ASSERT_EQUAL_INT(3, nb_lectures);
    TEST_ASSERT_EQUAL_INT(3, nb_erreurs);
    TEST_ASSERT_EQUAL_INT(0, nb_resultats);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0, erreur_r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_valeurs_acceptees_du_premier_coup);
    RUN_TEST(test_une_erreur_puis_valeurs_acceptees);
    RUN_TEST(test_acceptees_a_la_troisieme_tentative);
    RUN_TEST(test_abandon_apres_trois_refus_sans_relire);
    return UNITY_END();
}
