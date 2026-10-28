/*
 * Revision intra 2, bonus Projet Euler 4 -- tests de est_palindrome et plus_grand_palindrome.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : les prototypes sont donc
 * declares ici.
 */
#include "unity.h"

int est_palindrome(int n);
int plus_grand_palindrome(int min, int max);

void setUp(void) {}
void tearDown(void) {}

static void test_palindromes(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(1221));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(12321));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(906609));
}

static void test_pas_palindromes(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(1231));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(12));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(906608));
}

static void test_un_chiffre_et_zero(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(7));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(0));
}

static void test_zero_final_pas_palindrome(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(10));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(1210));
}

static void test_negatif_pas_palindrome(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(-121));
}

static void test_produits_un_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(9, plus_grand_palindrome(1, 9));
}

static void test_produits_deux_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(9009, plus_grand_palindrome(10, 99));
}

static void test_produits_trois_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(906609, plus_grand_palindrome(100, 999));
}

static void test_intervalle_d_un_seul_nombre(void) {
    TEST_ASSERT_EQUAL_INT(121, plus_grand_palindrome(11, 11));
    TEST_ASSERT_EQUAL_INT(0, plus_grand_palindrome(5, 5));
}

static void test_aucun_produit_palindrome(void) {
    TEST_ASSERT_EQUAL_INT(0, plus_grand_palindrome(12, 13));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_palindromes);
    RUN_TEST(test_pas_palindromes);
    RUN_TEST(test_un_chiffre_et_zero);
    RUN_TEST(test_zero_final_pas_palindrome);
    RUN_TEST(test_negatif_pas_palindrome);
    RUN_TEST(test_produits_un_chiffre);
    RUN_TEST(test_produits_deux_chiffres);
    RUN_TEST(test_produits_trois_chiffres);
    RUN_TEST(test_intervalle_d_un_seul_nombre);
    RUN_TEST(test_aucun_produit_palindrome);
    return UNITY_END();
}
