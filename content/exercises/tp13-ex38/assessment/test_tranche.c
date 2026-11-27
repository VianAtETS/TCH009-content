#include "unity.h"
#include "tranche.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    const int t[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(6, tranche_maximale(t, 9, &d, &f));
    TEST_ASSERT_EQUAL_INT(3, d);
    TEST_ASSERT_EQUAL_INT(6, f);
}

static void test_tout_negatif(void) {
    const int t[] = {-8, -3, -5, -3};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(-3, tranche_maximale(t, 4, &d, &f));
    TEST_ASSERT_EQUAL_INT(1, d);
    TEST_ASSERT_EQUAL_INT(1, f);
}

static void test_tout_positif(void) {
    const int t[] = {2, 3, 1};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(6, tranche_maximale(t, 3, &d, &f));
    TEST_ASSERT_EQUAL_INT(0, d);
    TEST_ASSERT_EQUAL_INT(2, f);
}

static void test_egalite_commence_le_plus_tot(void) {
    const int t[] = {3, -3, 3};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(3, tranche_maximale(t, 3, &d, &f));
    TEST_ASSERT_EQUAL_INT(0, d);
    TEST_ASSERT_EQUAL_INT(0, f);
}

static void test_zeros(void) {
    const int t[] = {0, 0, -1, 0};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(0, tranche_maximale(t, 4, &d, &f));
    TEST_ASSERT_EQUAL_INT(0, d);
    TEST_ASSERT_EQUAL_INT(0, f);
}

static void test_egalite_finit_le_plus_tot(void) {
    const int t[] = {-1, 2, 0, -3, 2};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(2, tranche_maximale(t, 5, &d, &f));
    TEST_ASSERT_EQUAL_INT(1, d);
    TEST_ASSERT_EQUAL_INT(1, f);
}

static void test_un_element(void) {
    const int t[] = {-4};
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(-4, tranche_maximale(t, 1, &d, &f));
    TEST_ASSERT_EQUAL_INT(0, d);
    TEST_ASSERT_EQUAL_INT(0, f);
}

static void test_un_million_de_cases_chronometre(void) {
    static int t[1000000];
    unsigned long long x = 1;
    for (int i = 0; i < 1000000; i++) {
        x = (x * 1103515245ULL + 12345ULL) % 2147483648ULL;
        t[i] = (int)(x % 201) - 100;
    }
    int d = -1, f = -1;
    TEST_ASSERT_EQUAL_INT(69481, tranche_maximale(t, 1000000, &d, &f));
    TEST_ASSERT_EQUAL_INT(563396, d);
    TEST_ASSERT_EQUAL_INT(997061, f);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_tout_negatif);
    RUN_TEST(test_tout_positif);
    RUN_TEST(test_egalite_commence_le_plus_tot);
    RUN_TEST(test_zeros);
    RUN_TEST(test_egalite_finit_le_plus_tot);
    RUN_TEST(test_un_element);
    RUN_TEST(test_un_million_de_cases_chronometre);
    return UNITY_END();
}
