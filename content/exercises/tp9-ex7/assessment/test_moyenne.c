/*
 * Revision intra 2 -- tests de moyenne_sans_extremes.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

double moyenne_sans_extremes(int notes[], int taille);

void setUp(void) {}
void tearDown(void) {}

static void test_moyenne_entiere(void)
{
    int a[] = {2, 4, 6, 8, 10};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 6.0, moyenne_sans_extremes(a, 5));
}

static void test_extremes_pas_aux_bouts(void)
{
    int a[] = {6, 10, 2, 8, 4};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 6.0, moyenne_sans_extremes(a, 5));
}

static void test_moyenne_non_entiere(void)
{
    int a[] = {0, 1, 2, 10};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 1.5, moyenne_sans_extremes(a, 4));
}

static void test_valeurs_negatives(void)
{
    int a[] = {-5, 7, 2, 2, 9};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 3.6667, moyenne_sans_extremes(a, 5));
}

static void test_minimum_en_double_retire_une_fois(void)
{
    int a[] = {1, 1, 10};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 1.0, moyenne_sans_extremes(a, 3));
}

static void test_toutes_les_notes_egales(void)
{
    int a[] = {7, 7, 7};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 7.0, moyenne_sans_extremes(a, 3));
}

static void test_tableau_non_modifie(void)
{
    int a[] = {9, 3, 5, 1, 7};
    int attendu[] = {9, 3, 5, 1, 7};
    moyenne_sans_extremes(a, 5);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, a, 5);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_moyenne_entiere);
    RUN_TEST(test_extremes_pas_aux_bouts);
    RUN_TEST(test_moyenne_non_entiere);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_minimum_en_double_retire_une_fois);
    RUN_TEST(test_toutes_les_notes_egales);
    RUN_TEST(test_tableau_non_modifie);
    return UNITY_END();
}
