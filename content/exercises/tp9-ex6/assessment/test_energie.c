/*
 * Revision intra 2 -- tests de energie_mecanique.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

double energie_mecanique(double masse, double vitesse, double hauteur);

void setUp(void) {}
void tearDown(void) {}

static void test_cinetique_et_potentielle(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 205.2, energie_mecanique(2.0, 3.0, 10.0));
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 49.43, energie_mecanique(2.5, 4.0, 1.2));
}

static void test_cinetique_seule(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 3500.0, energie_mecanique(70.0, 10.0, 0.0));
}

static void test_un_demi_n_est_pas_zero(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.5, energie_mecanique(1.0, 1.0, 0.0));
}

static void test_potentielle_seule(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 7406.55, energie_mecanique(75.5, 0.0, 10.0));
}

static void test_masse_nulle(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, energie_mecanique(0.0, 5.0, 5.0));
}

static void test_masse_negative(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, energie_mecanique(-3.0, 2.0, 1.0));
    TEST_ASSERT_DOUBLE_WITHIN(0.005, -1.0, energie_mecanique(-0.5, 0.0, 0.0));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_cinetique_et_potentielle);
    RUN_TEST(test_cinetique_seule);
    RUN_TEST(test_un_demi_n_est_pas_zero);
    RUN_TEST(test_potentielle_seule);
    RUN_TEST(test_masse_nulle);
    RUN_TEST(test_masse_negative);
    return UNITY_END();
}
