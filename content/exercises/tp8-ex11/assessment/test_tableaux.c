/*
 * TP8 -- tests du module tableaux.
 *
 * Les tableaux ont exactement la taille annoncee : AddressSanitizer
 * arrete toute lecture hors limites.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"


void setUp(void) {}
void tearDown(void) {}

static void test_permutation(void) {
    int t[] = {3, 1, 2};
    TEST_ASSERT_TRUE(est_permutation(t, 3));
}

static void test_deja_dans_l_ordre(void) {
    int t[] = {1, 2, 3, 4, 5};
    TEST_ASSERT_TRUE(est_permutation(t, 5));
}

static void test_doublon(void) {
    int t[] = {1, 2, 2};
    TEST_ASSERT_FALSE(est_permutation(t, 3));
}

static void test_valeur_hors_intervalle(void) {
    int t[] = {0, 1, 2};
    TEST_ASSERT_FALSE(est_permutation(t, 3));
    int u[] = {1, 2, 4};
    TEST_ASSERT_FALSE(est_permutation(u, 3));
}

static void test_valeur_negative(void) {
    int t[] = {2, -1, 1};
    TEST_ASSERT_FALSE(est_permutation(t, 3));
}

static void test_un_seul_element(void) {
    int t[] = {1};
    TEST_ASSERT_TRUE(est_permutation(t, 1));
    int u[] = {2};
    TEST_ASSERT_FALSE(est_permutation(u, 1));
}

static void test_tableau_non_modifie(void) {
    int t[] = {4, 2, 1, 3};
    int attendu[] = {4, 2, 1, 3};
    est_permutation(t, 4);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_permutation);
    RUN_TEST(test_deja_dans_l_ordre);
    RUN_TEST(test_doublon);
    RUN_TEST(test_valeur_hors_intervalle);
    RUN_TEST(test_valeur_negative);
    RUN_TEST(test_un_seul_element);
    RUN_TEST(test_tableau_non_modifie);
    return UNITY_END();
}
