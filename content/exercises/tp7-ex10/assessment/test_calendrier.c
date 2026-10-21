/*
 * TP7 -- tests de nb_vendredis_13.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "calendrier.h"


void setUp(void) {}
void tearDown(void) {}

static void test_trois_vendredis_13(void) {
    TEST_ASSERT_EQUAL_INT(3, nb_vendredis_13(2026));
    TEST_ASSERT_EQUAL_INT(3, nb_vendredis_13(2015));
}

static void test_annee_bissextile(void) {
    TEST_ASSERT_EQUAL_INT(2, nb_vendredis_13(2024));
}

static void test_un_seul(void) {
    TEST_ASSERT_EQUAL_INT(1, nb_vendredis_13(2000));
}

static void test_autres_annees(void) {
    TEST_ASSERT_EQUAL_INT(2, nb_vendredis_13(2023));
    TEST_ASSERT_EQUAL_INT(1, nb_vendredis_13(1999));
}

static void test_annee_invalide(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, nb_vendredis_13(0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_trois_vendredis_13);
    RUN_TEST(test_annee_bissextile);
    RUN_TEST(test_un_seul);
    RUN_TEST(test_autres_annees);
    RUN_TEST(test_annee_invalide);
    return UNITY_END();
}
