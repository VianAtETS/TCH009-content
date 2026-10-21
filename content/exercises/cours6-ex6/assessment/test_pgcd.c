/*
 * Cours 6 exercice 6 -- tests de pgcd.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici. Les valeurs nulles ne sont pas testees, comme l'annonce l'enonce.
 */
#include "unity.h"

int pgcd(int a, int b);

void setUp(void) {}
void tearDown(void) {}

static void test_pgcd_48_18(void)
{
    TEST_ASSERT_EQUAL_INT(6, pgcd(48, 18));
}

static void test_premiers_entre_eux(void)
{
    TEST_ASSERT_EQUAL_INT(1, pgcd(17, 5));
    TEST_ASSERT_EQUAL_INT(1, pgcd(1, 999));
}

static void test_nombres_egaux(void)
{
    TEST_ASSERT_EQUAL_INT(12, pgcd(12, 12));
}

static void test_l_un_divise_l_autre(void)
{
    TEST_ASSERT_EQUAL_INT(7, pgcd(7, 21));
    TEST_ASSERT_EQUAL_INT(7, pgcd(21, 7));
}

static void test_ordre_quelconque(void)
{
    TEST_ASSERT_EQUAL_INT(21, pgcd(1071, 462));
    TEST_ASSERT_EQUAL_INT(21, pgcd(462, 1071));
}

static void test_a_negatif(void)
{
    TEST_ASSERT_EQUAL_INT(-1, pgcd(-12, 8));
}

static void test_b_negatif(void)
{
    TEST_ASSERT_EQUAL_INT(-1, pgcd(12, -8));
}

static void test_deux_negatifs(void)
{
    TEST_ASSERT_EQUAL_INT(-1, pgcd(-4, -6));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_pgcd_48_18);
    RUN_TEST(test_premiers_entre_eux);
    RUN_TEST(test_nombres_egaux);
    RUN_TEST(test_l_un_divise_l_autre);
    RUN_TEST(test_ordre_quelconque);
    RUN_TEST(test_a_negatif);
    RUN_TEST(test_b_negatif);
    RUN_TEST(test_deux_negatifs);
    return UNITY_END();
}
