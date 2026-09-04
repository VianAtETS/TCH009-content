/*
 * Devoir AnalyseurGPS -- tests de maximum.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_maximum_valeurs_positives(void)
{
    double t[5] = {12.5, 3.25, 48.0, 7.75, 30.0};
    double m = -1;
    TEST_ASSERT_EQUAL_INT(1, maximum_tableau(t, 5, &m));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 48.0, m);
}

static void test_maximum_valeurs_negatives(void)
{
    double t[4] = {-2.5, -80.0, -1.0, -40.5};
    double m = 0;
    TEST_ASSERT_EQUAL_INT(1, maximum_tableau(t, 4, &m));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -1.0, m);
}

static void test_maximum_est_le_dernier_element(void)
{
    double t[3] = {1.0, 2.0, 300.0};
    double m = 0;
    TEST_ASSERT_EQUAL_INT(1, maximum_tableau(t, 3, &m));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 300.0, m);
}

static void test_maximum_taille_nulle_retourne_zero(void)
{
    double t[3] = {1.0, 2.0, 3.0};
    double m = 99.0;
    TEST_ASSERT_EQUAL_INT(0, maximum_tableau(t, 0, &m));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, m);
}

static void test_maximum_taille_negative_retourne_zero(void)
{
    double t[3] = {1.0, 2.0, 3.0};
    double m = 99.0;
    TEST_ASSERT_EQUAL_INT(0, maximum_tableau(t, -1, &m));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, m);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_maximum_valeurs_positives);
    RUN_TEST(test_maximum_valeurs_negatives);
    RUN_TEST(test_maximum_est_le_dernier_element);
    RUN_TEST(test_maximum_taille_nulle_retourne_zero);
    RUN_TEST(test_maximum_taille_negative_retourne_zero);
    return UNITY_END();
}
