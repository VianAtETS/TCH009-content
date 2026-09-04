/*
 * Devoir AnalyseurGPS -- tests de distance.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_distance_un_degre_de_latitude(void)
{
    double la[2] = {45.0, 46.0};
    double lo[2] = {-73.5, -73.5};
    double al[2] = {200.0, 200.0};
    TEST_ASSERT_DOUBLE_WITHIN(0.05, 111.107566, distance_totale(la, lo, al, 2, 0, 1));
}

static void test_distance_trace_complete(void)
{
    double la[5] = {45.0, 45.01, 45.02, 45.03, 45.04};
    double lo[5] = {-73.5, -73.5, -73.5, -73.5, -73.5};
    double al[5] = {100.0, 110.0, 130.0, 135.0, 137.0};
    TEST_ASSERT_DOUBLE_WITHIN(0.05, 4.444541, distance_totale(la, lo, al, 5, 0, 4));
}

static void test_distance_deux_points_identiques_est_nulle(void)
{
    double la[2] = {45.0, 45.0};
    double lo[2] = {-73.5, -73.5};
    double al[2] = {200.0, 200.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.0, distance_totale(la, lo, al, 2, 0, 1));
}

static void test_distance_debut_egal_fin_est_nulle(void)
{
    double la[3] = {45.0, 46.0, 47.0};
    double lo[3] = {0.0, 0.0, 0.0};
    double al[3] = {0.0, 0.0, 0.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, distance_totale(la, lo, al, 3, 1, 1));
}

static void test_distance_indices_invalides_donnent_zero(void)
{
    double la[3] = {45.0, 46.0, 47.0};
    double lo[3] = {0.0, 0.0, 0.0};
    double al[3] = {0.0, 0.0, 0.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, distance_totale(la, lo, al, 3, -1, 2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, distance_totale(la, lo, al, 3, 0, 9));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_distance_un_degre_de_latitude);
    RUN_TEST(test_distance_trace_complete);
    RUN_TEST(test_distance_deux_points_identiques_est_nulle);
    RUN_TEST(test_distance_debut_egal_fin_est_nulle);
    RUN_TEST(test_distance_indices_invalides_donnent_zero);
    return UNITY_END();
}
