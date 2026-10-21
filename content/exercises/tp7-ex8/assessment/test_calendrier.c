/*
 * TP7 -- tests de age.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_veille_de_l_anniversaire(void) {
    TEST_ASSERT_EQUAL_INT(25, age(15, 6, 2000, 14, 6, 2026));
}

static void test_jour_de_l_anniversaire(void) {
    TEST_ASSERT_EQUAL_INT(26, age(15, 6, 2000, 15, 6, 2026));
}

static void test_le_jour_de_la_naissance(void) {
    TEST_ASSERT_EQUAL_INT(0, age(1, 1, 2026, 1, 1, 2026));
}

static void test_ne_un_29_fevrier(void) {
    TEST_ASSERT_EQUAL_INT(20, age(29, 2, 2004, 28, 2, 2025));
    TEST_ASSERT_EQUAL_INT(21, age(29, 2, 2004, 1, 3, 2025));
}

static void test_mois_plus_tard_annee_suivante(void) {
    TEST_ASSERT_EQUAL_INT(0, age(20, 12, 2025, 10, 1, 2026));
}

static void test_date_avant_la_naissance(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, age(15, 6, 2000, 14, 6, 2000));
}

static void test_date_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, age(31, 4, 2000, 1, 1, 2026));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_veille_de_l_anniversaire);
    RUN_TEST(test_jour_de_l_anniversaire);
    RUN_TEST(test_le_jour_de_la_naissance);
    RUN_TEST(test_ne_un_29_fevrier);
    RUN_TEST(test_mois_plus_tard_annee_suivante);
    RUN_TEST(test_date_avant_la_naissance);
    RUN_TEST(test_date_invalide);
    return UNITY_END();
}
