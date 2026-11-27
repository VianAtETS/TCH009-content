#include "unity.h"
#include "nuage.h"

void setUp(void) {}
void tearDown(void) {}

static void test_plus_eloigne_depuis_l_origine(void) {
    double p[3][3] = {{1, 2, 2}, {0, -6, 0}, {3, 0, 4}};
    const double o[3] = {0, 0, 0};
    double d = -1;
    TEST_ASSERT_EQUAL_INT(1, point_le_plus_eloigne(p, 3, o, &d));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 6, d);
}

static void test_plus_eloigne_centre_decale(void) {
    double p[3][3] = {{1, 2, 2}, {0, -6, 0}, {3, 0, 4}};
    const double c[3] = {0, -6, 1};
    double d = -1;
    TEST_ASSERT_EQUAL_INT(0, point_le_plus_eloigne(p, 3, c, &d));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 8.12403840463596, d);
}

static void test_egalite_garde_le_premier(void) {
    double p[2][3] = {{0, 0, 5}, {3, 4, 0}};
    const double o[3] = {0, 0, 0};
    double d = -1;
    TEST_ASSERT_EQUAL_INT(0, point_le_plus_eloigne(p, 2, o, &d));
}

static void test_nuage_vide(void) {
    double p[1][3] = {{9, 9, 9}};
    const double o[3] = {0, 0, 0};
    double d = -1;
    TEST_ASSERT_EQUAL_INT(-1, point_le_plus_eloigne(p, 0, o, &d));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -1, d);
}

static void test_boule_limite_incluse(void) {
    double p[2][3] = {{1, 2, 2}, {0, 0, 1}};
    const double o[3] = {0, 0, 0};
    TEST_ASSERT_EQUAL_INT(1, tous_dans_la_boule(p, 2, o, 3));
    TEST_ASSERT_EQUAL_INT(0, tous_dans_la_boule(p, 2, o, 2.999));
}

static void test_boule_centre_decale(void) {
    double p[2][3] = {{10, 10, 10}, {11, 10, 10}};
    const double c[3] = {10.5, 10, 10};
    TEST_ASSERT_EQUAL_INT(1, tous_dans_la_boule(p, 2, c, 0.5));
    TEST_ASSERT_EQUAL_INT(0, tous_dans_la_boule(p, 2, c, 0.4));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_plus_eloigne_depuis_l_origine);
    RUN_TEST(test_plus_eloigne_centre_decale);
    RUN_TEST(test_egalite_garde_le_premier);
    RUN_TEST(test_nuage_vide);
    RUN_TEST(test_boule_limite_incluse);
    RUN_TEST(test_boule_centre_decale);
    return UNITY_END();
}
