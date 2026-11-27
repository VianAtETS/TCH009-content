#include "unity.h"
#include "pivot.h"

void setUp(void) {}
void tearDown(void) {}

static void test_3x3(void) {
    static int m[NB_COL_MAX][NB_COL_MAX] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    const int attendu[3][3] = {{7, 4, 1}, {8, 5, 2}, {9, 6, 3}};
    pivoter_horaire(m, 3);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 3);
}

static void test_4x4(void) {
    static int m[NB_COL_MAX][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    const int attendu[4][4] = {{13, 9, 5, 1}, {14, 10, 6, 2}, {15, 11, 7, 3}, {16, 12, 8, 4}};
    pivoter_horaire(m, 4);
    for (int i = 0; i < 4; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_2x2(void) {
    static int m[NB_COL_MAX][NB_COL_MAX] = {{-1, 0}, {7, 3}};
    const int attendu[2][2] = {{7, -1}, {3, 0}};
    pivoter_horaire(m, 2);
    for (int i = 0; i < 2; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 2);
}

static void test_1x1(void) {
    static int m[NB_COL_MAX][NB_COL_MAX] = {{42}};
    const int attendu[1][1] = {{42}};
    pivoter_horaire(m, 1);
    for (int i = 0; i < 1; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 1);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_3x3);
    RUN_TEST(test_4x4);
    RUN_TEST(test_2x2);
    RUN_TEST(test_1x1);
    return UNITY_END();
}
