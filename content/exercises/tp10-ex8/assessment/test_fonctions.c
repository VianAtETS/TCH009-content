/*
 * TP10 -- tests de stats_tableau.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"


void setUp(void) {}
void tearDown(void) {}

static void test_cas_normal(void) {
    int t[] = {4, 9, 2, 7};
    int mini = 0, maxi = 0;
    double moyenne = 0;
    TEST_ASSERT_TRUE(stats_tableau(t, 4, &mini, &maxi, &moyenne));
    TEST_ASSERT_EQUAL_INT(2, mini);
    TEST_ASSERT_EQUAL_INT(9, maxi);
    TEST_ASSERT_DOUBLE_WITHIN(0.001, 5.5, moyenne);
}

static void test_moyenne_non_entiere(void) {
    int t[] = {1, 2, 2};
    int mini = 0, maxi = 0;
    double moyenne = 0;
    stats_tableau(t, 3, &mini, &maxi, &moyenne);
    TEST_ASSERT_DOUBLE_WITHIN(0.001, 1.6667, moyenne);
}

static void test_valeurs_negatives(void) {
    int t[] = {-3, -8, -1};
    int mini = 0, maxi = 0;
    double moyenne = 0;
    stats_tableau(t, 3, &mini, &maxi, &moyenne);
    TEST_ASSERT_EQUAL_INT(-8, mini);
    TEST_ASSERT_EQUAL_INT(-1, maxi);
    TEST_ASSERT_DOUBLE_WITHIN(0.001, -4.0, moyenne);
}

static void test_un_seul_element(void) {
    int t[] = {42};
    int mini = 0, maxi = 0;
    double moyenne = 0;
    stats_tableau(t, 1, &mini, &maxi, &moyenne);
    TEST_ASSERT_EQUAL_INT(42, mini);
    TEST_ASSERT_EQUAL_INT(42, maxi);
    TEST_ASSERT_DOUBLE_WITHIN(0.001, 42.0, moyenne);
}

static void test_tableau_vide_ne_touche_a_rien(void) {
    int t[] = {1};
    int mini = 11, maxi = 22;
    double moyenne = 33;
    TEST_ASSERT_FALSE(stats_tableau(t, 0, &mini, &maxi, &moyenne));
    TEST_ASSERT_EQUAL_INT(11, mini);
    TEST_ASSERT_EQUAL_INT(22, maxi);
    TEST_ASSERT_DOUBLE_WITHIN(0.001, 33.0, moyenne);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_cas_normal);
    RUN_TEST(test_moyenne_non_entiere);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_un_seul_element);
    RUN_TEST(test_tableau_vide_ne_touche_a_rien);
    return UNITY_END();
}
