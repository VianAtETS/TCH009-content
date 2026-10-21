/*
 * TP7 -- tests de saison.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_debut_de_chaque_saison(void) {
    TEST_ASSERT_EQUAL_INT(2, saison(21, 3));
    TEST_ASSERT_EQUAL_INT(3, saison(21, 6));
    TEST_ASSERT_EQUAL_INT(4, saison(21, 9));
    TEST_ASSERT_EQUAL_INT(1, saison(21, 12));
}

static void test_veille_de_chaque_saison(void) {
    TEST_ASSERT_EQUAL_INT(1, saison(20, 3));
    TEST_ASSERT_EQUAL_INT(2, saison(20, 6));
    TEST_ASSERT_EQUAL_INT(3, saison(20, 9));
    TEST_ASSERT_EQUAL_INT(4, saison(20, 12));
}

static void test_autour_du_nouvel_an(void) {
    TEST_ASSERT_EQUAL_INT(1, saison(1, 1));
    TEST_ASSERT_EQUAL_INT(1, saison(31, 12));
}

static void test_vingt_neuf_fevrier(void) {
    TEST_ASSERT_EQUAL_INT(1, saison(29, 2));
}

static void test_plein_ete(void) {
    TEST_ASSERT_EQUAL_INT(3, saison(15, 7));
}

static void test_date_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, saison(31, 4));
    TEST_ASSERT_EQUAL_INT(ERREUR, saison(1, 13));
    TEST_ASSERT_EQUAL_INT(ERREUR, saison(0, 5));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_debut_de_chaque_saison);
    RUN_TEST(test_veille_de_chaque_saison);
    RUN_TEST(test_autour_du_nouvel_an);
    RUN_TEST(test_vingt_neuf_fevrier);
    RUN_TEST(test_plein_ete);
    RUN_TEST(test_date_invalide);
    return UNITY_END();
}
