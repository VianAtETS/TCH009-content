/*
 * TP5 exercice ex3 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_premier_janvier_2024_est_un_lundi(void) {
    TEST_ASSERT_EQUAL_INT(1, jour_semaine(1, 1, 2024));
}

static void test_29_fevrier_2024_est_un_jeudi(void) {
    TEST_ASSERT_EQUAL_INT(4, jour_semaine(29, 2, 2024));
}

static void test_25_decembre_2025_est_un_jeudi(void) {
    TEST_ASSERT_EQUAL_INT(4, jour_semaine(25, 12, 2025));
}

static void test_29_fevrier_2000_est_un_mardi(void) {
    TEST_ASSERT_EQUAL_INT(2, jour_semaine(29, 2, 2000));
}

static void test_15_juillet_1999_est_un_jeudi(void) {
    TEST_ASSERT_EQUAL_INT(4, jour_semaine(15, 7, 1999));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_premier_janvier_2024_est_un_lundi);
    RUN_TEST(test_29_fevrier_2024_est_un_jeudi);
    RUN_TEST(test_25_decembre_2025_est_un_jeudi);
    RUN_TEST(test_29_fevrier_2000_est_un_mardi);
    RUN_TEST(test_15_juillet_1999_est_un_jeudi);
    return UNITY_END();
}
