/*
 * TP7 -- tests de est_fin_de_semaine.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_samedi(void) {
    TEST_ASSERT_EQUAL_INT(VRAI, est_fin_de_semaine(24, 10, 2026));
    TEST_ASSERT_EQUAL_INT(VRAI, est_fin_de_semaine(1, 1, 2000));
}

static void test_dimanche(void) {
    TEST_ASSERT_EQUAL_INT(VRAI, est_fin_de_semaine(25, 10, 2026));
    TEST_ASSERT_EQUAL_INT(VRAI, est_fin_de_semaine(31, 12, 2023));
}

static void test_jours_de_semaine(void) {
    TEST_ASSERT_EQUAL_INT(FAUX, est_fin_de_semaine(21, 10, 2026));
    TEST_ASSERT_EQUAL_INT(FAUX, est_fin_de_semaine(29, 2, 2024));
    TEST_ASSERT_EQUAL_INT(FAUX, est_fin_de_semaine(23, 10, 2026));
}

static void test_janvier_et_fevrier(void) {
    TEST_ASSERT_EQUAL_INT(VRAI, est_fin_de_semaine(4, 1, 2026));
    TEST_ASSERT_EQUAL_INT(FAUX, est_fin_de_semaine(2, 2, 2026));
}

static void test_date_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, est_fin_de_semaine(30, 2, 2026));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_samedi);
    RUN_TEST(test_dimanche);
    RUN_TEST(test_jours_de_semaine);
    RUN_TEST(test_janvier_et_fevrier);
    RUN_TEST(test_date_invalide);
    return UNITY_END();
}
