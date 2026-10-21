/*
 * TP7 -- tests de jour_de_l_annee.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_premier_janvier(void) {
    TEST_ASSERT_EQUAL_INT(1, jour_de_l_annee(1, 1, 2025));
}

static void test_premier_mars(void) {
    TEST_ASSERT_EQUAL_INT(60, jour_de_l_annee(1, 3, 2025));
    TEST_ASSERT_EQUAL_INT(61, jour_de_l_annee(1, 3, 2024));
}

static void test_milieu_d_annee(void) {
    TEST_ASSERT_EQUAL_INT(196, jour_de_l_annee(15, 7, 2026));
}

static void test_trente_et_un_decembre(void) {
    TEST_ASSERT_EQUAL_INT(365, jour_de_l_annee(31, 12, 2025));
    TEST_ASSERT_EQUAL_INT(366, jour_de_l_annee(31, 12, 2024));
}

static void test_siecle_non_bissextile(void) {
    TEST_ASSERT_EQUAL_INT(365, jour_de_l_annee(31, 12, 1900));
}

static void test_date_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, jour_de_l_annee(29, 2, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, jour_de_l_annee(1, 13, 2025));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_premier_janvier);
    RUN_TEST(test_premier_mars);
    RUN_TEST(test_milieu_d_annee);
    RUN_TEST(test_trente_et_un_decembre);
    RUN_TEST(test_siecle_non_bissextile);
    RUN_TEST(test_date_invalide);
    return UNITY_END();
}
