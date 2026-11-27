#include "unity.h"
#include "racines.h"

void setUp(void) {}
void tearDown(void) {}

static void test_deux_racines(void) {
    double x1 = 0, x2 = 0;
    TEST_ASSERT_EQUAL_INT(2, racines(1, -3, 2, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, x2);
}

static void test_deux_racines_a_negatif(void) {
    double x1 = 0, x2 = 0;
    TEST_ASSERT_EQUAL_INT(2, racines(-1, 0, 4, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -2, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, x2);
}

static void test_racine_double(void) {
    double x1 = 0, x2 = 0;
    TEST_ASSERT_EQUAL_INT(1, racines(1, -4, 4, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, x2);
}

static void test_aucune_racine_reelle(void) {
    double x1 = 7, x2 = 7;
    TEST_ASSERT_EQUAL_INT(0, racines(2, 1, 5, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x2);
}

static void test_premier_degre(void) {
    double x1 = 0, x2 = 0;
    TEST_ASSERT_EQUAL_INT(1, racines(0, 4, -10, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.5, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.5, x2);
}

static void test_equation_impossible(void) {
    double x1 = 7, x2 = 7;
    TEST_ASSERT_EQUAL_INT(0, racines(0, 0, 3, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x2);
}

static void test_infinite_de_solutions(void) {
    double x1 = 7, x2 = 7;
    TEST_ASSERT_EQUAL_INT(-1, racines(0, 0, 0, &x1, &x2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7, x2);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_deux_racines);
    RUN_TEST(test_deux_racines_a_negatif);
    RUN_TEST(test_racine_double);
    RUN_TEST(test_aucune_racine_reelle);
    RUN_TEST(test_premier_degre);
    RUN_TEST(test_equation_impossible);
    RUN_TEST(test_infinite_de_solutions);
    return UNITY_END();
}
