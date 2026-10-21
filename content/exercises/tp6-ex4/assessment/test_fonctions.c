/*
 * TP5 exercice ex4 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_nb_chiffres_cinq_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(5, nb_chiffres(15670));
}

static void test_nb_chiffres_un_seul_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(1, nb_chiffres(7));
}

static void test_nb_chiffres_de_zero_vaut_un(void) {
    TEST_ASSERT_EQUAL_INT(1, nb_chiffres(0));
}

static void test_nb_chiffres_puissance_de_dix(void) {
    TEST_ASSERT_EQUAL_INT(7, nb_chiffres(1000000));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_nb_chiffres_cinq_chiffres);
    RUN_TEST(test_nb_chiffres_un_seul_chiffre);
    RUN_TEST(test_nb_chiffres_de_zero_vaut_un);
    RUN_TEST(test_nb_chiffres_puissance_de_dix);
    return UNITY_END();
}
