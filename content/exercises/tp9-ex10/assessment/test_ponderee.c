/*
 * Revision intra 2 -- tests de moyenne_ponderee.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

double moyenne_ponderee(double notes[], double poids[], int taille);

void setUp(void) {}
void tearDown(void) {}

static void test_poids_qui_somment_a_un(void) {
    double n[] = {80, 60, 90};
    double p[] = {0.25, 0.25, 0.5};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 80.0, moyenne_ponderee(n, p, 3));
}

static void test_poids_quelconques(void) {
    double n[] = {70, 100};
    double p[] = {1, 3};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 92.5, moyenne_ponderee(n, p, 2));
}

static void test_notes_non_entieres(void) {
    double n[] = {12.5, 17.25, 9.0, 15.5};
    double p[] = {2, 1, 1, 4};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 14.15625, moyenne_ponderee(n, p, 4));
}

static void test_un_poids_nul_est_permis(void) {
    double n[] = {50, 100};
    double p[] = {0, 2};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 100.0, moyenne_ponderee(n, p, 2));
}

static void test_une_seule_note(void) {
    double n[] = {85};
    double p[] = {2};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 85.0, moyenne_ponderee(n, p, 1));
}

static void test_poids_negatif(void) {
    double n[] = {80, 90};
    double p[] = {2, -1};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, moyenne_ponderee(n, p, 2));
}

static void test_poids_negatif_en_fin_de_tableau(void) {
    double n[] = {80, 90, 70};
    double p[] = {1, 1, -0.5};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, moyenne_ponderee(n, p, 3));
}

static void test_somme_des_poids_nulle(void) {
    double n[] = {50, 100};
    double p[] = {0, 0};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, moyenne_ponderee(n, p, 2));
}

static void test_taille_zero(void) {
    double n[] = {50};
    double p[] = {1};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, moyenne_ponderee(n, p, 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_poids_qui_somment_a_un);
    RUN_TEST(test_poids_quelconques);
    RUN_TEST(test_notes_non_entieres);
    RUN_TEST(test_un_poids_nul_est_permis);
    RUN_TEST(test_une_seule_note);
    RUN_TEST(test_poids_negatif);
    RUN_TEST(test_poids_negatif_en_fin_de_tableau);
    RUN_TEST(test_somme_des_poids_nulle);
    RUN_TEST(test_taille_zero);
    return UNITY_END();
}
