#include "unity.h"
#include "arith.h"

void setUp(void) {}
void tearDown(void) {}

static void test_division_17_par_5(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(17, 5, &q, &r));
    TEST_ASSERT_EQUAL_INT(3, q);
    TEST_ASSERT_EQUAL_INT(2, r);
}

static void test_division_m17_par_5(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(-17, 5, &q, &r));
    TEST_ASSERT_EQUAL_INT(-4, q);
    TEST_ASSERT_EQUAL_INT(3, r);
}

static void test_division_17_par_m5(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(17, -5, &q, &r));
    TEST_ASSERT_EQUAL_INT(-3, q);
    TEST_ASSERT_EQUAL_INT(2, r);
}

static void test_division_m17_par_m5(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(-17, -5, &q, &r));
    TEST_ASSERT_EQUAL_INT(4, q);
    TEST_ASSERT_EQUAL_INT(3, r);
}

static void test_division_m15_par_5(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(-15, 5, &q, &r));
    TEST_ASSERT_EQUAL_INT(-3, q);
    TEST_ASSERT_EQUAL_INT(0, r);
}

static void test_division_3_par_7(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(3, 7, &q, &r));
    TEST_ASSERT_EQUAL_INT(0, q);
    TEST_ASSERT_EQUAL_INT(3, r);
}

static void test_division_m3_par_7(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(1, division_euclidienne(-3, 7, &q, &r));
    TEST_ASSERT_EQUAL_INT(-1, q);
    TEST_ASSERT_EQUAL_INT(4, r);
}

static void test_diviseur_nul_ne_touche_a_rien(void) {
    int q = 99, r = 99;
    TEST_ASSERT_EQUAL_INT(0, division_euclidienne(8, 0, &q, &r));
    TEST_ASSERT_EQUAL_INT(99, q);
    TEST_ASSERT_EQUAL_INT(99, r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_division_17_par_5);
    RUN_TEST(test_division_m17_par_5);
    RUN_TEST(test_division_17_par_m5);
    RUN_TEST(test_division_m17_par_m5);
    RUN_TEST(test_division_m15_par_5);
    RUN_TEST(test_division_3_par_7);
    RUN_TEST(test_division_m3_par_7);
    RUN_TEST(test_diviseur_nul_ne_touche_a_rien);
    return UNITY_END();
}
