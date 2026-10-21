/*
 * TP5 exercice ex10 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_factorielle_de_zero_vaut_un(void) {
    TEST_ASSERT_EQUAL_INT64(1, factorielle(0));
}

static void test_factorielle_de_un_vaut_un(void) {
    TEST_ASSERT_EQUAL_INT64(1, factorielle(1));
}

static void test_factorielle_de_cinq_exemple_de_l_enonce(void) {
    TEST_ASSERT_EQUAL_INT64(120, factorielle(5));
}

static void test_factorielle_de_douze(void) {
    TEST_ASSERT_EQUAL_INT64(479001600L, factorielle(12));
}

static void test_factorielle_de_vingt_depasse_un_int(void) {
    TEST_ASSERT_EQUAL_INT64(2432902008176640000L, factorielle(20));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_factorielle_de_zero_vaut_un);
    RUN_TEST(test_factorielle_de_un_vaut_un);
    RUN_TEST(test_factorielle_de_cinq_exemple_de_l_enonce);
    RUN_TEST(test_factorielle_de_douze);
    RUN_TEST(test_factorielle_de_vingt_depasse_un_int);
    return UNITY_END();
}
