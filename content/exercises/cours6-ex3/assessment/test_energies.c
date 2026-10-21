/*
 * Cours 6 exercice 3 -- tests de energie_potentielle et energie_cinetique.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : les prototypes sont donc
 * declares ici.
 */
#include "unity.h"

double energie_potentielle(double masse, double hauteur);
double energie_cinetique(double masse, double vitesse);

void setUp(void) {}
void tearDown(void) {}

static void test_potentielle_10_kg_5_m(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 490.5, energie_potentielle(10.0, 5.0));
}

static void test_potentielle_hauteur_nulle(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, energie_potentielle(2.0, 0.0));
}

static void test_potentielle_1_kg_1_m(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 9.81, energie_potentielle(1.0, 1.0));
}

static void test_potentielle_75_5_kg_2_m(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 1481.31, energie_potentielle(75.5, 2.0));
}

static void test_cinetique_10_kg_3_m_s(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 45.0, energie_cinetique(10.0, 3.0));
}

static void test_cinetique_vitesse_nulle(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, energie_cinetique(2.0, 0.0));
}

static void test_cinetique_un_demi_n_est_pas_zero(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.5, energie_cinetique(1.0, 1.0));
}

static void test_cinetique_70_kg_12_5_m_s(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 5468.75, energie_cinetique(70.0, 12.5));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_potentielle_10_kg_5_m);
    RUN_TEST(test_potentielle_hauteur_nulle);
    RUN_TEST(test_potentielle_1_kg_1_m);
    RUN_TEST(test_potentielle_75_5_kg_2_m);
    RUN_TEST(test_cinetique_10_kg_3_m_s);
    RUN_TEST(test_cinetique_vitesse_nulle);
    RUN_TEST(test_cinetique_un_demi_n_est_pas_zero);
    RUN_TEST(test_cinetique_70_kg_12_5_m_s);
    return UNITY_END();
}
