#include "angle.h"
#include "vecteur.h"
#include "unity.h"

void setUp(void) {}
void tearDown(void) {}

static void test_gardes_VECTEUR_H_et_ANGLE_H(void) {
#if defined(VECTEUR_H) && defined(ANGLE_H)
    TEST_PASS();
#else
    TEST_FAIL();
#endif
}

static void test_norme_et_produit_scalaire(void) {
    const double a[] = {3, 4, 12}, b[] = {1, -2, 0.5};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 13, norme(a, 3));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, produit_scalaire(a, b, 3));
}

static void test_normaliser(void) {
    double v[] = {0, -5, 0, 0};
    TEST_ASSERT_EQUAL_INT(1, normaliser(v, 4));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -1, v[1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0, v[0]);
}

static void test_normaliser_vecteur_nul(void) {
    double v[] = {0, 0};
    TEST_ASSERT_EQUAL_INT(0, normaliser(v, 2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0, v[0]);
}

static void test_angles(void) {
    const double x[] = {1, 0, 0}, y[] = {0, 2, 0}, d[] = {1, 1, 0}, m[] = {-3, 0, 0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 90, angle_degres(x, y, 3));
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 45, angle_degres(x, d, 3));
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 180, angle_degres(x, m, 3));
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, 0, angle_degres(d, d, 3));
}

static void test_angle_avec_vecteur_nul(void) {
    const double x[] = {1, 0}, z[] = {0, 0};
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -1, angle_degres(x, z, 2));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_gardes_VECTEUR_H_et_ANGLE_H);
    RUN_TEST(test_norme_et_produit_scalaire);
    RUN_TEST(test_normaliser);
    RUN_TEST(test_normaliser_vecteur_nul);
    RUN_TEST(test_angles);
    RUN_TEST(test_angle_avec_vecteur_nul);
    return UNITY_END();
}
