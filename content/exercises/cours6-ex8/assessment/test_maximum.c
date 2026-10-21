/*
 * Cours 6 exercice 8 -- tests de maximum2 et maximum3.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"

int maximum2(int a, int b);
int maximum3(int a, int b, int c);

void setUp(void) {}
void tearDown(void) {}

static void test_maximum2(void) {
    TEST_ASSERT_EQUAL_INT(9, maximum2(4, 9));
    TEST_ASSERT_EQUAL_INT(9, maximum2(9, 4));
}

static void test_maximum2_egaux(void) {
    TEST_ASSERT_EQUAL_INT(5, maximum2(5, 5));
}

static void test_maximum3_au_milieu(void) {
    TEST_ASSERT_EQUAL_INT(9, maximum3(4, 9, 2));
}

static void test_maximum3_au_debut_et_a_la_fin(void) {
    TEST_ASSERT_EQUAL_INT(12, maximum3(12, 3, 7));
    TEST_ASSERT_EQUAL_INT(12, maximum3(3, 7, 12));
}

static void test_maximum3_negatifs(void) {
    TEST_ASSERT_EQUAL_INT(-1, maximum3(-5, -1, -3));
}

static void test_maximum3_egaux(void) {
    TEST_ASSERT_EQUAL_INT(8, maximum3(8, 8, 8));
    TEST_ASSERT_EQUAL_INT(8, maximum3(8, 2, 8));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_maximum2);
    RUN_TEST(test_maximum2_egaux);
    RUN_TEST(test_maximum3_au_milieu);
    RUN_TEST(test_maximum3_au_debut_et_a_la_fin);
    RUN_TEST(test_maximum3_negatifs);
    RUN_TEST(test_maximum3_egaux);
    return UNITY_END();
}
