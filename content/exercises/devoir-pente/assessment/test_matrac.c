/*
 * Devoir AnalyseurGPS -- tests de pente.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_pente_fenetre_de_un(void)
{
    double la[5] = {45.0, 45.01, 45.02, 45.03, 45.04};
    double lo[5] = {-73.5, -73.5, -73.5, -73.5, -73.5};
    double al[5] = {100.0, 110.0, 130.0, 135.0, 137.0};
    TEST_ASSERT_DOUBLE_WITHIN(0.01, 1.349906, pente_maximale(la, lo, al, 5, 1));
}

static void test_pente_trace_plate_est_nulle(void)
{
    double la[5] = {45.0, 45.01, 45.02, 45.03, 45.04};
    double lo[5] = {-73.5, -73.5, -73.5, -73.5, -73.5};
    double al[5] = {80.0, 80.0, 80.0, 80.0, 80.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.0, pente_maximale(la, lo, al, 5, 1));
}

static void test_pente_fenetre_invalide_donne_zero(void)
{
    double la[5] = {45.0, 45.01, 45.02, 45.03, 45.04};
    double lo[5] = {-73.5, -73.5, -73.5, -73.5, -73.5};
    double al[5] = {100.0, 110.0, 130.0, 135.0, 137.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, pente_maximale(la, lo, al, 5, 0));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, pente_maximale(la, lo, al, 5, -2));
}

static void test_pente_fenetre_trop_grande_donne_zero(void)
{
    double la[5] = {45.0, 45.01, 45.02, 45.03, 45.04};
    double lo[5] = {-73.5, -73.5, -73.5, -73.5, -73.5};
    double al[5] = {100.0, 110.0, 130.0, 135.0, 137.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, pente_maximale(la, lo, al, 5, 4));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_pente_fenetre_de_un);
    RUN_TEST(test_pente_trace_plate_est_nulle);
    RUN_TEST(test_pente_fenetre_invalide_donne_zero);
    RUN_TEST(test_pente_fenetre_trop_grande_donne_zero);
    return UNITY_END();
}
