#include "unity.h"
#include "montee.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    const int t[] = {5, 1, 3, 4, 4, 2, 6, 8, 9, 0};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 10, &d));
    TEST_ASSERT_EQUAL_INT(5, d);
}

static void test_egalite_garde_la_premiere(void) {
    const int t[] = {1, 2, 0, 3, 4, 2};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(3, plus_longue_montee(t, 6, &d));
    TEST_ASSERT_EQUAL_INT(2, d);
}

static void test_valeurs_egales_coupent_la_montee(void) {
    const int t[] = {2, 2, 2};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(1, plus_longue_montee(t, 3, &d));
    TEST_ASSERT_EQUAL_INT(0, d);
}

static void test_tout_croissant(void) {
    const int t[] = {-5, -2, 0, 7};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 4, &d));
    TEST_ASSERT_EQUAL_INT(0, d);
}

static void test_tout_decroissant(void) {
    const int t[] = {9, 7, 3};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(1, plus_longue_montee(t, 3, &d));
    TEST_ASSERT_EQUAL_INT(0, d);
}

static void test_montee_finale(void) {
    const int t[] = {3, 1, 2, 3, 4};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(4, plus_longue_montee(t, 5, &d));
    TEST_ASSERT_EQUAL_INT(1, d);
}

static void test_tableau_vide(void) {
    const int t[] = {1};
    int d = -1;
    TEST_ASSERT_EQUAL_INT(0, plus_longue_montee(t, 0, &d));
    TEST_ASSERT_EQUAL_INT(-1, d);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_egalite_garde_la_premiere);
    RUN_TEST(test_valeurs_egales_coupent_la_montee);
    RUN_TEST(test_tout_croissant);
    RUN_TEST(test_tout_decroissant);
    RUN_TEST(test_montee_finale);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
