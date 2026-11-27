#include <stddef.h>
#include "unity.h"
#include "circuit.h"

void setUp(void) {}
void tearDown(void) {}

static void test_valeurs_valides(void) {
    double tau = 0, fc = 0;
    TEST_ASSERT_EQUAL_INT(1, calculer_rc(1000, 0.000001, &tau, &fc));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0.001, tau);
    TEST_ASSERT_DOUBLE_WITHIN(1e-3, 159.154943, fc);
}

static void test_autres_valeurs(void) {
    double tau = 0, fc = 0;
    TEST_ASSERT_EQUAL_INT(1, calculer_rc(2200, 0.0000047, &tau, &fc));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.01034, tau);
    TEST_ASSERT_DOUBLE_WITHIN(1e-3, 15.392156, fc);
}

static void test_resistance_nulle_ne_modifie_rien(void) {
    double tau = -7, fc = -7;
    TEST_ASSERT_EQUAL_INT(0, calculer_rc(0, 0.001, &tau, &fc));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, tau);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, fc);
}

static void test_capacite_negative_ne_modifie_rien(void) {
    double tau = -7, fc = -7;
    TEST_ASSERT_EQUAL_INT(0, calculer_rc(100, -0.5, &tau, &fc));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, tau);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, fc);
}

static void test_frequence_null(void) {
    double tau = 0;
    TEST_ASSERT_EQUAL_INT(1, calculer_rc(50, 0.2, &tau, NULL));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 10.0, tau);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_valeurs_valides);
    RUN_TEST(test_autres_valeurs);
    RUN_TEST(test_resistance_nulle_ne_modifie_rien);
    RUN_TEST(test_capacite_negative_ne_modifie_rien);
    RUN_TEST(test_frequence_null);
    return UNITY_END();
}
