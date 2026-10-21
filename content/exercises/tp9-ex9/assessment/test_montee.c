/*
 * Revision intra 2 -- tests de plus_longue_montee.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Les tableaux ont exactement la taille annoncee : AddressSanitizer arrete toute
 * lecture de t[taille].
 */
#include "unity.h"

int plus_longue_montee(int altitudes[], int taille);

void setUp(void) {}
void tearDown(void) {}

static void test_egalites_ne_cassent_pas_la_montee(void) {
    int t[] = {1, 2, 2, 3, 1, 4};
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 6));
}

static void test_toujours_en_descente(void) {
    int t[] = {5, 4, 3};
    TEST_ASSERT_EQUAL_INT(1, plus_longue_montee(t, 3));
}

static void test_montee_jusqu_a_la_fin(void) {
    int t[] = {3, 1, 2, 3, 4};
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 5));
}

static void test_tout_le_tableau_monte(void) {
    int t[] = {-3, -1, 0, 0, 8, 12};
    TEST_ASSERT_EQUAL_INT(6, plus_longue_montee(t, 6));
}

static void test_la_plus_longue_n_est_pas_la_premiere(void) {
    int t[] = {1, 5, 2, 3, 4, 6, 6, 0, 1};
    TEST_ASSERT_EQUAL_INT(5, plus_longue_montee(t, 9));
}

static void test_plateau(void) {
    int t[] = {7, 7, 7, 7};
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 4));
}

static void test_un_seul_releve(void) {
    int t[] = {42};
    TEST_ASSERT_EQUAL_INT(1, plus_longue_montee(t, 1));
}

static void test_tableau_vide(void) {
    int t[] = {42};
    TEST_ASSERT_EQUAL_INT(0, plus_longue_montee(t, 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_egalites_ne_cassent_pas_la_montee);
    RUN_TEST(test_toujours_en_descente);
    RUN_TEST(test_montee_jusqu_a_la_fin);
    RUN_TEST(test_tout_le_tableau_monte);
    RUN_TEST(test_la_plus_longue_n_est_pas_la_premiere);
    RUN_TEST(test_plateau);
    RUN_TEST(test_un_seul_releve);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
