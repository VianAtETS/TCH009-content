/*
 * Revision intra 2, bonus Projet Euler 10 -- tests de somme_premiers.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Les appels successifs attrapent un crible calcule une seule fois, pour le premier n,
 * puis reutilise tel quel pour un n plus grand.
 */
#include "unity.h"

long long somme_premiers(int n);

void setUp(void) {}
void tearDown(void) {}

static void test_aucun_premier_sous_2(void) {
    TEST_ASSERT_EQUAL_INT64(0, somme_premiers(0));
    TEST_ASSERT_EQUAL_INT64(0, somme_premiers(1));
    TEST_ASSERT_EQUAL_INT64(0, somme_premiers(2));
}

static void test_borne_exclue(void) {
    TEST_ASSERT_EQUAL_INT64(2, somme_premiers(3));
    TEST_ASSERT_EQUAL_INT64(10, somme_premiers(7));
    TEST_ASSERT_EQUAL_INT64(17, somme_premiers(8));
}

static void test_petites_bornes(void) {
    TEST_ASSERT_EQUAL_INT64(17, somme_premiers(10));
    TEST_ASSERT_EQUAL_INT64(129, somme_premiers(30));
    TEST_ASSERT_EQUAL_INT64(1060, somme_premiers(100));
}

static void test_deux_millions_depasse_un_int(void) {
    TEST_ASSERT_EQUAL_INT64(142913828922LL, somme_premiers(2000000));
}

static void test_appels_successifs(void) {
    TEST_ASSERT_EQUAL_INT64(1060, somme_premiers(100));
    TEST_ASSERT_EQUAL_INT64(76127, somme_premiers(1000));
    TEST_ASSERT_EQUAL_INT64(1060, somme_premiers(100));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_aucun_premier_sous_2);
    RUN_TEST(test_borne_exclue);
    RUN_TEST(test_petites_bornes);
    RUN_TEST(test_deux_millions_depasse_un_int);
    RUN_TEST(test_appels_successifs);
    return UNITY_END();
}
