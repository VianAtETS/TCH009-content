/*
 * TP5 exercice ex5 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple_de_l_enonce(void)
{
    TEST_ASSERT_EQUAL_INT(6, chiffre_a_position(15670, 3));
}

static void test_premiere_position(void)
{
    TEST_ASSERT_EQUAL_INT(1, chiffre_a_position(15670, 1));
}

static void test_derniere_position(void)
{
    TEST_ASSERT_EQUAL_INT(0, chiffre_a_position(15670, 5));
}

static void test_nombre_a_un_seul_chiffre(void)
{
    TEST_ASSERT_EQUAL_INT(8, chiffre_a_position(8, 1));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_exemple_de_l_enonce);
    RUN_TEST(test_premiere_position);
    RUN_TEST(test_derniere_position);
    RUN_TEST(test_nombre_a_un_seul_chiffre);
    return UNITY_END();
}
