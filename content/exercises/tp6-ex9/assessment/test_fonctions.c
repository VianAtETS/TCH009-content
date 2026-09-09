/*
 * TP5 exercice ex9 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_pgcd_exemple_de_l_enonce(void)
{
    TEST_ASSERT_EQUAL_INT(2, pgcd(4, 6));
}

static void test_pgcd_nombres_premiers_entre_eux(void)
{
    TEST_ASSERT_EQUAL_INT(1, pgcd(9, 28));
}

static void test_pgcd_un_nombre_divise_l_autre(void)
{
    TEST_ASSERT_EQUAL_INT(6, pgcd(6, 24));
}

static void test_pgcd_deux_nombres_egaux(void)
{
    TEST_ASSERT_EQUAL_INT(13, pgcd(13, 13));
}

static void test_pgcd_avec_zero(void)
{
    TEST_ASSERT_EQUAL_INT(7, pgcd(7, 0));
}

static void test_pgcd_grands_nombres(void)
{
    TEST_ASSERT_EQUAL_INT(252, pgcd(1071 * 12, 462 * 12));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_pgcd_exemple_de_l_enonce);
    RUN_TEST(test_pgcd_nombres_premiers_entre_eux);
    RUN_TEST(test_pgcd_un_nombre_divise_l_autre);
    RUN_TEST(test_pgcd_deux_nombres_egaux);
    RUN_TEST(test_pgcd_avec_zero);
    RUN_TEST(test_pgcd_grands_nombres);
    return UNITY_END();
}
