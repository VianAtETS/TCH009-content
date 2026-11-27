#include "unity.h"
#include "selection.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple_de_l_enonce(void) {
    const double t[] = {4.5, -2, 10, 7.25, 3, 8};
    double r[6];
    const double attendu[] = {7.25, 8, 4.5, 10, 3, -2};
    ordonner_par_proximite(t, 6, 7, r);
    TEST_ASSERT_EQUAL_DOUBLE_ARRAY(attendu, r, 6);
}

static void test_egalites_gardent_l_ordre_d_origine(void) {
    const double t[] = {12, 8, 10, 14, 6};
    double r[5];
    const double attendu[] = {10, 12, 8, 14, 6};
    ordonner_par_proximite(t, 5, 10, r);
    TEST_ASSERT_EQUAL_DOUBLE_ARRAY(attendu, r, 5);
}

static void test_tableau_d_origine_intact(void) {
    double t[] = {3, 1, 2};
    double r[3];
    ordonner_par_proximite(t, 3, 0, r);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 3, t[0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 1, t[1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 2, t[2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 1, r[0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 3, r[2]);
}

static void test_un_element(void) {
    const double t[] = {-5};
    double r[1] = {0};
    ordonner_par_proximite(t, 1, 99, r);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -5, r[0]);
}

static void test_aucun_element_ne_touche_a_rien(void) {
    const double t[] = {1};
    double r[1] = {77};
    ordonner_par_proximite(t, 0, 0, r);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 77, r[0]);
}

static void test_tableau_plein(void) {
    static double t[NB_ELEMENTS_MAX], r[NB_ELEMENTS_MAX];
    for (int i = 0; i < NB_ELEMENTS_MAX; i++)
        t[i] = NB_ELEMENTS_MAX - 1 - i;
    ordonner_par_proximite(t, NB_ELEMENTS_MAX, -1, r);
    for (int i = 0; i < NB_ELEMENTS_MAX; i++)
        TEST_ASSERT_DOUBLE_WITHIN(1e-12, i, r[i]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple_de_l_enonce);
    RUN_TEST(test_egalites_gardent_l_ordre_d_origine);
    RUN_TEST(test_tableau_d_origine_intact);
    RUN_TEST(test_un_element);
    RUN_TEST(test_aucun_element_ne_touche_a_rien);
    RUN_TEST(test_tableau_plein);
    return UNITY_END();
}
