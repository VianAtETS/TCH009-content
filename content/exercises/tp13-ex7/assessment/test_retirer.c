#include "unity.h"
#include "selection.h"

void setUp(void) {}
void tearDown(void) {}

static void test_retire_au_milieu_et_decale(void) {
    double t[] = {4.5, -2, 10, 7.25, 3};
    int n = 5;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 7.25, retirer_plus_proche(t, &n, 7));
    TEST_ASSERT_EQUAL_INT(4, n);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 4.5, t[0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -2, t[1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 10, t[2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 3, t[3]);
}

static void test_egalite_retire_la_premiere(void) {
    double t[] = {12, 8, 13, 14};
    int n = 4;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 12, retirer_plus_proche(t, &n, 10));
    TEST_ASSERT_EQUAL_INT(3, n);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 8, t[0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 13, t[1]);
}

static void test_distance_et_non_valeur(void) {
    double t[] = {-6, 1, 5};
    int n = 3;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -6, retirer_plus_proche(t, &n, -4));
    TEST_ASSERT_EQUAL_INT(2, n);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 1, t[0]);
}

static void test_retire_le_dernier(void) {
    double t[] = {0, 1, 2, 9};
    int n = 4;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 9, retirer_plus_proche(t, &n, 100));
    TEST_ASSERT_EQUAL_INT(3, n);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 2, t[2]);
}

static void test_ignore_les_cases_au_dela_de_la_taille(void) {
    double t[] = {20, 30, 5};
    int n = 2;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 20, retirer_plus_proche(t, &n, 5));
    TEST_ASSERT_EQUAL_INT(1, n);
}

static void test_un_seul_element(void) {
    double t[] = {42};
    int n = 1;
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 42, retirer_plus_proche(t, &n, -1));
    TEST_ASSERT_EQUAL_INT(0, n);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_retire_au_milieu_et_decale);
    RUN_TEST(test_egalite_retire_la_premiere);
    RUN_TEST(test_distance_et_non_valeur);
    RUN_TEST(test_retire_le_dernier);
    RUN_TEST(test_ignore_les_cases_au_dela_de_la_taille);
    RUN_TEST(test_un_seul_element);
    return UNITY_END();
}
