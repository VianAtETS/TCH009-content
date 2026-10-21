/*
 * TP7 -- tests de jours_restants.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_trente_et_un_decembre(void) {
    TEST_ASSERT_EQUAL_INT(0, jours_restants(31, 12, 2025));
}

static void test_premier_janvier(void) {
    TEST_ASSERT_EQUAL_INT(364, jours_restants(1, 1, 2025));
    TEST_ASSERT_EQUAL_INT(365, jours_restants(1, 1, 2024));
}

static void test_annee_bissextile(void) {
    TEST_ASSERT_EQUAL_INT(305, jours_restants(1, 3, 2024));
    TEST_ASSERT_EQUAL_INT(307, jours_restants(28, 2, 2024));
}

static void test_milieu_d_annee(void) {
    TEST_ASSERT_EQUAL_INT(71, jours_restants(21, 10, 2026));
}

static void test_date_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, jours_restants(31, 11, 2026));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_trente_et_un_decembre);
    RUN_TEST(test_premier_janvier);
    RUN_TEST(test_annee_bissextile);
    RUN_TEST(test_milieu_d_annee);
    RUN_TEST(test_date_invalide);
    return UNITY_END();
}
