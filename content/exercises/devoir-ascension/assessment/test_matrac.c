/*
 * Devoir AnalyseurGPS -- tests de ascension.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_ascension_montees_et_descentes(void) {
    double a[4] = {100.0, 150.0, 120.0, 200.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 130.0, ascension(a, 4));
}

static void test_ascension_montee_continue(void) {
    double a[4] = {0.0, 10.0, 20.0, 35.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 35.0, ascension(a, 4));
}

static void test_ascension_descente_continue_donne_zero(void) {
    double a[4] = {200.0, 150.0, 100.0, 50.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, ascension(a, 4));
}

static void test_ascension_trace_plate_donne_zero(void) {
    double a[3] = {75.0, 75.0, 75.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, ascension(a, 3));
}

static void test_ascension_un_seul_point_donne_zero(void) {
    double a[1] = {500.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, ascension(a, 1));
}

static void test_ascension_taille_nulle_ou_negative_donne_zero(void) {
    double a[3] = {10.0, 20.0, 30.0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, ascension(a, 0));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, ascension(a, -3));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_ascension_montees_et_descentes);
    RUN_TEST(test_ascension_montee_continue);
    RUN_TEST(test_ascension_descente_continue_donne_zero);
    RUN_TEST(test_ascension_trace_plate_donne_zero);
    RUN_TEST(test_ascension_un_seul_point_donne_zero);
    RUN_TEST(test_ascension_taille_nulle_ou_negative_donne_zero);
    return UNITY_END();
}
