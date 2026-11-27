#include "projectile.h"
#include "projectile.h"
#include "unity.h"

#ifndef PROJECTILE_H
static int garde_absente = 1;
#else
static int garde_absente = 0;
#endif

void setUp(void) {}
void tearDown(void) {}

static void test_garde_d_inclusion_PROJECTILE_H(void) {
    TEST_ASSERT_EQUAL_INT(0, garde_absente);
}

static void test_constante_GRAVITE_dans_l_en_tete(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 9.81, GRAVITE);
}

static void test_radians(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3.14159265358979, radians(180));
}

static void test_portee_a_45_degres(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 40.774719673802, portee(20, 45));
}

static void test_temps_de_vol_et_hauteur(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 2.038735983690, temps_de_vol(20, 30));
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 5.096839959225, hauteur_max(20, 30));
}

static void test_angle_optimal_possible(void) {
    double angle = -1;
    TEST_ASSERT_EQUAL_INT(1, angle_optimal(20, 40.774719673802, &angle));
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, 45, angle);
}

static void test_angle_optimal_hors_de_portee(void) {
    double angle = -1;
    TEST_ASSERT_EQUAL_INT(0, angle_optimal(10, 500, &angle));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -1, angle);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_garde_d_inclusion_PROJECTILE_H);
    RUN_TEST(test_constante_GRAVITE_dans_l_en_tete);
    RUN_TEST(test_radians);
    RUN_TEST(test_portee_a_45_degres);
    RUN_TEST(test_temps_de_vol_et_hauteur);
    RUN_TEST(test_angle_optimal_possible);
    RUN_TEST(test_angle_optimal_hors_de_portee);
    return UNITY_END();
}
