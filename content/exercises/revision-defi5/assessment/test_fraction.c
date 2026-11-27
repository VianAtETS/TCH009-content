#include "unity.h"
#include "fraction.h"

void setUp(void) {}
void tearDown(void) {}

static void test_reduire_12_sur_m18(void) {
    int n = 12, d = -18;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(-2, n);
    TEST_ASSERT_EQUAL_INT(3, d);
}

static void test_reduire_m6_sur_m4(void) {
    int n = -6, d = -4;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(3, n);
    TEST_ASSERT_EQUAL_INT(2, d);
}

static void test_reduire_0_sur_m7(void) {
    int n = 0, d = -7;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(0, n);
    TEST_ASSERT_EQUAL_INT(1, d);
}

static void test_reduire_7_sur_1(void) {
    int n = 7, d = 1;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(7, n);
    TEST_ASSERT_EQUAL_INT(1, d);
}

static void test_reduire_91_sur_65(void) {
    int n = 91, d = 65;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(7, n);
    TEST_ASSERT_EQUAL_INT(5, d);
}

static void test_reduire_m100_sur_75(void) {
    int n = -100, d = 75;
    TEST_ASSERT_EQUAL_INT(1, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(-4, n);
    TEST_ASSERT_EQUAL_INT(3, d);
}

static void test_denominateur_nul(void) {
    int n = 5, d = 0;
    TEST_ASSERT_EQUAL_INT(0, reduire_fraction(&n, &d));
    TEST_ASSERT_EQUAL_INT(5, n);
    TEST_ASSERT_EQUAL_INT(0, d);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_reduire_12_sur_m18);
    RUN_TEST(test_reduire_m6_sur_m4);
    RUN_TEST(test_reduire_0_sur_m7);
    RUN_TEST(test_reduire_7_sur_1);
    RUN_TEST(test_reduire_91_sur_65);
    RUN_TEST(test_reduire_m100_sur_75);
    RUN_TEST(test_denominateur_nul);
    return UNITY_END();
}
