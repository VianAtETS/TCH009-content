#include "unity.h"
#include "totaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    static double t[3][NB_COL_MAX] = {{1.5, 2}, {4, 0.5}};
    const double attendu[3][3] = {{1.5, 2, 3.5}, {4, 0.5, 4.5}, {5.5, 2.5, 8}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 8, completer_totaux(t, 2, 2));
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 2; j++)
            TEST_ASSERT_DOUBLE_WITHIN(1e-9, attendu[i][j], t[i][j]);
}

static void test_douze_mois(void) {
    static double t[3][NB_COL_MAX] = {{0.25, 1.25, 2.25, 3.25, 4.25, 5.25, 6.25, 7.25, 8.25, 9.25, 10.25, 11.25}, {100, 97, 94, 91, 88, 85, 82, 79, 76, 73, 70, 67}};
    const double attendu[3][13] = {{0.25, 1.25, 2.25, 3.25, 4.25, 5.25, 6.25, 7.25, 8.25, 9.25, 10.25, 11.25, 69}, {100, 97, 94, 91, 88, 85, 82, 79, 76, 73, 70, 67, 1002}, {100.25, 98.25, 96.25, 94.25, 92.25, 90.25, 88.25, 86.25, 84.25, 82.25, 80.25, 78.25, 1071}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1071, completer_totaux(t, 2, 12));
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 12; j++)
            TEST_ASSERT_DOUBLE_WITHIN(1e-9, attendu[i][j], t[i][j]);
}

static void test_valeurs_negatives(void) {
    static double t[4][NB_COL_MAX] = {{-2, 5, 1}, {3, -7, 0.5}, {0, 0, -1}};
    const double attendu[4][4] = {{-2, 5, 1, 4}, {3, -7, 0.5, -3.5}, {0, 0, -1, -1}, {1, -2, 0.5, -0.5}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -0.5, completer_totaux(t, 3, 3));
    for (int i = 0; i <= 3; i++)
        for (int j = 0; j <= 3; j++)
            TEST_ASSERT_DOUBLE_WITHIN(1e-9, attendu[i][j], t[i][j]);
}

static void test_une_case(void) {
    static double t[2][NB_COL_MAX] = {{42.5}};
    const double attendu[2][2] = {{42.5, 42.5}, {42.5, 42.5}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 42.5, completer_totaux(t, 1, 1));
    for (int i = 0; i <= 1; i++)
        for (int j = 0; j <= 1; j++)
            TEST_ASSERT_DOUBLE_WITHIN(1e-9, attendu[i][j], t[i][j]);
}

static void test_cases_de_total_deja_sales(void) {
    static double t[3][NB_COL_MAX] = {{1, 2, 99}, {3, 4, 99}, {99, 99, 99}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 10, completer_totaux(t, 2, 2));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, t[0][2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4, t[2][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 10, t[2][2]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_douze_mois);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_une_case);
    RUN_TEST(test_cases_de_total_deja_sales);
    return UNITY_END();
}
