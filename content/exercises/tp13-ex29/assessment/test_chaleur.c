#include "unity.h"
#include "chaleur.h"

void setUp(void) {}
void tearDown(void) {}

static void test_zone_2x2(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 0, 3}, {4, 9, 8, 1}, {0, 7, 6, 2}, {5, 1, 1, 0}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 4, 4, 2, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(1, l);
    TEST_ASSERT_EQUAL_INT(1, c);
    TEST_ASSERT_EQUAL_INT(30, s);
}

static void test_zone_3x3(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 0, 3}, {4, 9, 8, 1}, {0, 7, 6, 2}, {5, 1, 1, 0}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 4, 4, 3, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(1, l);
    TEST_ASSERT_EQUAL_INT(0, c);
    TEST_ASSERT_EQUAL_INT(41, s);
}

static void test_zone_1x1(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 0, 3}, {4, 9, 8, 1}, {0, 7, 6, 2}, {5, 1, 1, 0}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 4, 4, 1, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(1, l);
    TEST_ASSERT_EQUAL_INT(1, c);
    TEST_ASSERT_EQUAL_INT(9, s);
}

static void test_toute_la_matrice(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 0, 3}, {4, 9, 8, 1}, {0, 7, 6, 2}, {5, 1, 1, 0}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 4, 4, 4, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(0, l);
    TEST_ASSERT_EQUAL_INT(0, c);
    TEST_ASSERT_EQUAL_INT(50, s);
}

static void test_temperatures_negatives(void) {
    static int m[2][NB_COL_MAX] = {{-5, -9, -1}, {-4, -3, -8}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 2, 3, 2, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(0, l);
    TEST_ASSERT_EQUAL_INT(0, c);
    TEST_ASSERT_EQUAL_INT(-21, s);
}

static void test_egalite_garde_la_premiere(void) {
    static int m[2][NB_COL_MAX] = {{1, 1, 1}, {1, 1, 1}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(1, point_chaud(m, 2, 3, 2, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(0, l);
    TEST_ASSERT_EQUAL_INT(0, c);
    TEST_ASSERT_EQUAL_INT(4, s);
}

static void test_zone_trop_grande(void) {
    static int m[2][NB_COL_MAX] = {{1, 2, 3}, {4, 5, 6}};
    int l = -1, c = -1, s = -1;
    TEST_ASSERT_EQUAL_INT(0, point_chaud(m, 2, 3, 3, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(0, point_chaud(m, 2, 3, 0, &l, &c, &s));
    TEST_ASSERT_EQUAL_INT(-1, l);
    TEST_ASSERT_EQUAL_INT(-1, s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_zone_2x2);
    RUN_TEST(test_zone_3x3);
    RUN_TEST(test_zone_1x1);
    RUN_TEST(test_toute_la_matrice);
    RUN_TEST(test_temperatures_negatives);
    RUN_TEST(test_egalite_garde_la_premiere);
    RUN_TEST(test_zone_trop_grande);
    return UNITY_END();
}
