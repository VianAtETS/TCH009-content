/*
 * TP8 exercice 6 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_division_exacte(void) {
    int q = -1, r = -1;
    division_entiere(20, 4, &q, &r);
    TEST_ASSERT_EQUAL_INT(5, q);
    TEST_ASSERT_EQUAL_INT(0, r);
}

static void test_division_avec_reste(void) {
    int q = -1, r = -1;
    division_entiere(17, 5, &q, &r);
    TEST_ASSERT_EQUAL_INT(3, q);
    TEST_ASSERT_EQUAL_INT(2, r);
}

static void test_numerateur_plus_petit_que_le_diviseur(void) {
    int q = -1, r = -1;
    division_entiere(3, 10, &q, &r);
    TEST_ASSERT_EQUAL_INT(0, q);
    TEST_ASSERT_EQUAL_INT(3, r);
}

static void test_division_par_un(void) {
    int q = -1, r = -1;
    division_entiere(42, 1, &q, &r);
    TEST_ASSERT_EQUAL_INT(42, q);
    TEST_ASSERT_EQUAL_INT(0, r);
}

static void test_diviseur_nul_ne_divise_pas(void) {
    int q = 99, r = 99;
    division_entiere(7, 0, &q, &r);
    TEST_ASSERT_EQUAL_INT(0, q);
    TEST_ASSERT_EQUAL_INT(0, r);
}

static void test_numerateur_nul(void) {
    int q = -1, r = -1;
    division_entiere(0, 9, &q, &r);
    TEST_ASSERT_EQUAL_INT(0, q);
    TEST_ASSERT_EQUAL_INT(0, r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_division_exacte);
    RUN_TEST(test_division_avec_reste);
    RUN_TEST(test_numerateur_plus_petit_que_le_diviseur);
    RUN_TEST(test_division_par_un);
    RUN_TEST(test_diviseur_nul_ne_divise_pas);
    RUN_TEST(test_numerateur_nul);
    return UNITY_END();
}
