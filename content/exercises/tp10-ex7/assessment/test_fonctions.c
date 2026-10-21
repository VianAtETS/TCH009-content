/*
 * TP10 -- tests de trier_trois.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"


void setUp(void) {}
void tearDown(void) {}

static void test_desordre(void) {
    int a = 7, b = 2, c = 5;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(2, a);
    TEST_ASSERT_EQUAL_INT(5, b);
    TEST_ASSERT_EQUAL_INT(7, c);
}

static void test_ordre_inverse(void) {
    int a = 9, b = 6, c = 3;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(3, a);
    TEST_ASSERT_EQUAL_INT(6, b);
    TEST_ASSERT_EQUAL_INT(9, c);
}

static void test_deja_trie(void) {
    int a = 1, b = 2, c = 3;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(1, a);
    TEST_ASSERT_EQUAL_INT(2, b);
    TEST_ASSERT_EQUAL_INT(3, c);
}

static void test_plus_petit_a_la_fin(void) {
    int a = 4, b = 8, c = -1;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(-1, a);
    TEST_ASSERT_EQUAL_INT(4, b);
    TEST_ASSERT_EQUAL_INT(8, c);
}

static void test_valeurs_egales(void) {
    int a = 5, b = 2, c = 5;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(2, a);
    TEST_ASSERT_EQUAL_INT(5, b);
    TEST_ASSERT_EQUAL_INT(5, c);
}

static void test_toutes_egales(void) {
    int a = 0, b = 0, c = 0;
    trier_trois(&a, &b, &c);
    TEST_ASSERT_EQUAL_INT(0, a);
    TEST_ASSERT_EQUAL_INT(0, b);
    TEST_ASSERT_EQUAL_INT(0, c);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_desordre);
    RUN_TEST(test_ordre_inverse);
    RUN_TEST(test_deja_trie);
    RUN_TEST(test_plus_petit_a_la_fin);
    RUN_TEST(test_valeurs_egales);
    RUN_TEST(test_toutes_egales);
    return UNITY_END();
}
