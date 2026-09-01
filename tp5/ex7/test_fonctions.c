/*
 * TP5 exercice ex7 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_palindrome_pair_exemple_de_l_enonce(void)
{
    TEST_ASSERT_TRUE(est_palindrome(123321));
}

static void test_palindrome_impair_exemple_de_l_enonce(void)
{
    TEST_ASSERT_TRUE(est_palindrome(3474743));
}

static void test_un_seul_chiffre_est_palindrome(void)
{
    TEST_ASSERT_TRUE(est_palindrome(5));
}

static void test_nombre_ordinaire_n_est_pas_palindrome(void)
{
    TEST_ASSERT_FALSE(est_palindrome(12345));
}

static void test_presque_palindrome(void)
{
    TEST_ASSERT_FALSE(est_palindrome(123320));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_palindrome_pair_exemple_de_l_enonce);
    RUN_TEST(test_palindrome_impair_exemple_de_l_enonce);
    RUN_TEST(test_un_seul_chiffre_est_palindrome);
    RUN_TEST(test_nombre_ordinaire_n_est_pas_palindrome);
    RUN_TEST(test_presque_palindrome);
    return UNITY_END();
}
