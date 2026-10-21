/*
 * TP5 exercice ex6 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_somme_chiffres_exemple(void) {
    TEST_ASSERT_EQUAL_INT(19, somme_chiffres(15670));
}

static void test_somme_chiffres_un_seul_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(7, somme_chiffres(7));
}

static void test_somme_chiffres_de_zero(void) {
    TEST_ASSERT_EQUAL_INT(0, somme_chiffres(0));
}

static void test_somme_chiffres_tous_identiques(void) {
    TEST_ASSERT_EQUAL_INT(27, somme_chiffres(999));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_somme_chiffres_exemple);
    RUN_TEST(test_somme_chiffres_un_seul_chiffre);
    RUN_TEST(test_somme_chiffres_de_zero);
    RUN_TEST(test_somme_chiffres_tous_identiques);
    return UNITY_END();
}
