/*
 * Revision intra 2 -- tests de valeurs_communes.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

int valeurs_communes(int a[], int na, int b[], int nb, int resultat[]);

void setUp(void) {}
void tearDown(void) {}

static void test_doublons_et_ordre_de_a(void) {
    int a[] = {4, 1, 4, 7, 2, 9};
    int b[] = {9, 4, 3, 4, 8, 2};
    int r[6];
    int attendu[] = {4, 2, 9};
    TEST_ASSERT_EQUAL_INT(3, valeurs_communes(a, 6, b, 6, r));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 3);
}

static void test_aucune_valeur_commune(void) {
    int a[] = {1, 2, 3};
    int b[] = {4, 5};
    int r[3];
    TEST_ASSERT_EQUAL_INT(0, valeurs_communes(a, 3, b, 2, r));
}

static void test_meme_valeur_repetee(void) {
    int a[] = {5, 5, 5};
    int b[] = {5};
    int r[3];
    TEST_ASSERT_EQUAL_INT(1, valeurs_communes(a, 3, b, 1, r));
    TEST_ASSERT_EQUAL_INT(5, r[0]);
}

static void test_ordre_de_a_et_non_de_b(void) {
    int a[] = {-1, 0, 1};
    int b[] = {1, 0, -1};
    int r[3];
    int attendu[] = {-1, 0, 1};
    TEST_ASSERT_EQUAL_INT(3, valeurs_communes(a, 3, b, 3, r));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 3);
}

static void test_b_plus_long_que_a(void) {
    int a[] = {8, 3};
    int b[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int r[2];
    int attendu[] = {8, 3};
    TEST_ASSERT_EQUAL_INT(2, valeurs_communes(a, 2, b, 8, r));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 2);
}

static void test_a_vide(void) {
    int a[] = {1};
    int b[] = {1, 2};
    int r[1];
    TEST_ASSERT_EQUAL_INT(0, valeurs_communes(a, 0, b, 2, r));
}

static void test_b_vide(void) {
    int a[] = {1, 2};
    int b[] = {1};
    int r[2];
    TEST_ASSERT_EQUAL_INT(0, valeurs_communes(a, 2, b, 0, r));
}

static void test_a_et_b_non_modifies(void) {
    int a[] = {4, 1, 4, 7, 2, 9};
    int b[] = {9, 4, 3, 4, 8, 2};
    int a0[] = {4, 1, 4, 7, 2, 9};
    int b0[] = {9, 4, 3, 4, 8, 2};
    int r[6];
    valeurs_communes(a, 6, b, 6, r);
    TEST_ASSERT_EQUAL_INT_ARRAY(a0, a, 6);
    TEST_ASSERT_EQUAL_INT_ARRAY(b0, b, 6);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_doublons_et_ordre_de_a);
    RUN_TEST(test_aucune_valeur_commune);
    RUN_TEST(test_meme_valeur_repetee);
    RUN_TEST(test_ordre_de_a_et_non_de_b);
    RUN_TEST(test_b_plus_long_que_a);
    RUN_TEST(test_a_vide);
    RUN_TEST(test_b_vide);
    RUN_TEST(test_a_et_b_non_modifies);
    return UNITY_END();
}
