/*
 * Cours 6 exercice 4 -- tests de est_palindrome.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Aucun nombre dont l'inverse depasse un int : un etudiant qui inverse dans un int
 * ne doit pas etre arrete par UBSan sur un cas que l'enonce ne lui annonce pas.
 */
#include "unity.h"

int est_palindrome(int n);

void setUp(void) {}
void tearDown(void) {}

static void test_palindrome_nombre_pair_de_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(123321));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(44));
}

static void test_palindrome_nombre_impair_de_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(12321));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(3236323));
}

static void test_pas_palindrome(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(12345));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(1231));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(12));
}

static void test_un_seul_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(7));
}

static void test_zero(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(0));
}

static void test_zeros_au_milieu(void) {
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(1001));
    TEST_ASSERT_EQUAL_INT(1, est_palindrome(10101));
}

static void test_zero_a_la_fin(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(10));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(1210));
}

static void test_negatif(void) {
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(-121));
    TEST_ASSERT_EQUAL_INT(0, est_palindrome(-7));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_palindrome_nombre_pair_de_chiffres);
    RUN_TEST(test_palindrome_nombre_impair_de_chiffres);
    RUN_TEST(test_pas_palindrome);
    RUN_TEST(test_un_seul_chiffre);
    RUN_TEST(test_zero);
    RUN_TEST(test_zeros_au_milieu);
    RUN_TEST(test_zero_a_la_fin);
    RUN_TEST(test_negatif);
    return UNITY_END();
}
