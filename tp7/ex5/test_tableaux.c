/*
 * TP7 exercice ex5 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_recherche_element_present(void)
{
    int t[5] = {10, 20, 30, 40, 50};
    TEST_ASSERT_EQUAL_INT(2, rechercher_element(t, 5, 30));
}

static void test_recherche_element_absent_donne_moins_un(void)
{
    int t[4] = {1, 2, 3, 4};
    TEST_ASSERT_EQUAL_INT(-1, rechercher_element(t, 4, 99));
}

static void test_recherche_rend_la_premiere_occurrence(void)
{
    int t[6] = {8, 5, 8, 5, 8, 5};
    TEST_ASSERT_EQUAL_INT(1, rechercher_element(t, 6, 5));
}

static void test_recherche_premier_et_dernier_element(void)
{
    int t[3] = {7, 8, 9};
    TEST_ASSERT_EQUAL_INT(0, rechercher_element(t, 3, 7));
    TEST_ASSERT_EQUAL_INT(2, rechercher_element(t, 3, 9));
}

static void test_recherche_dans_tableau_vide(void)
{
    int t[3] = {1, 2, 3};
    TEST_ASSERT_EQUAL_INT(-1, rechercher_element(t, 0, 1));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_recherche_element_present);
    RUN_TEST(test_recherche_element_absent_donne_moins_un);
    RUN_TEST(test_recherche_rend_la_premiere_occurrence);
    RUN_TEST(test_recherche_premier_et_dernier_element);
    RUN_TEST(test_recherche_dans_tableau_vide);
    return UNITY_END();
}
