/*
 * Revision intra 2 -- tests de mediane.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

double mediane(int source[], int n);

void setUp(void) {}
void tearDown(void) {}

static void test_nombre_impair(void)
{
    int s[] = {5, 2, 9, 1, 7};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 5.0, mediane(s, 5));
}

static void test_nombre_pair_moyenne_non_entiere(void)
{
    int s[] = {4, 1, 3, 2};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 2.5, mediane(s, 4));
}

static void test_une_seule_valeur(void)
{
    int s[] = {42};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 42.0, mediane(s, 1));
}

static void test_deux_valeurs(void)
{
    int s[] = {10, 3};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 6.5, mediane(s, 2));
}

static void test_doublons(void)
{
    int s[] = {3, 3, 1, 1};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 2.0, mediane(s, 4));
}

static void test_valeurs_negatives(void)
{
    int s[] = {-4, 10, 0, -4, 3, 8};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 1.5, mediane(s, 6));
}

static void test_deja_trie_decroissant(void)
{
    int s[] = {9, 7, 5, 3, 1, -1, -3};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 3.0, mediane(s, 7));
}

static void test_valeur_aberrante(void)
{
    int s[] = {12, 11, 1000, 13, 10};
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 12.0, mediane(s, 5));
}

static void test_source_non_modifiee(void)
{
    int s[] = {5, 2, 9, 1, 7, 3};
    int attendu[] = {5, 2, 9, 1, 7, 3};
    mediane(s, 6);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 6);
}

static void test_cent_valeurs(void)
{
    int s[100];
    for (int i = 0; i < 100; i++)
        s[i] = (i * 37) % 100;
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 49.5, mediane(s, 100));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_nombre_impair);
    RUN_TEST(test_nombre_pair_moyenne_non_entiere);
    RUN_TEST(test_une_seule_valeur);
    RUN_TEST(test_deux_valeurs);
    RUN_TEST(test_doublons);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_deja_trie_decroissant);
    RUN_TEST(test_valeur_aberrante);
    RUN_TEST(test_source_non_modifiee);
    RUN_TEST(test_cent_valeurs);
    return UNITY_END();
}
