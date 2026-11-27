#include "unity.h"
#include "fenetre.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    const int t[] = {2, -1, 4, 3, -6, 5};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(1, meilleure_fenetre(t, 6, 3, &s));
    TEST_ASSERT_EQUAL_INT(6, s);
}

static void test_fenetre_d_une_case(void) {
    const int t[] = {3, 9, -2, 9};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(1, meilleure_fenetre(t, 4, 1, &s));
    TEST_ASSERT_EQUAL_INT(9, s);
}

static void test_fenetre_entiere(void) {
    const int t[] = {4, -1, 2};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(0, meilleure_fenetre(t, 3, 3, &s));
    TEST_ASSERT_EQUAL_INT(5, s);
}

static void test_egalite_garde_la_premiere(void) {
    const int t[] = {1, 2, 3, 0, 3, 2, 1};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(1, meilleure_fenetre(t, 7, 2, &s));
    TEST_ASSERT_EQUAL_INT(5, s);
}

static void test_tout_negatif(void) {
    const int t[] = {-5, -2, -8, -1, -3};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(3, meilleure_fenetre(t, 5, 2, &s));
    TEST_ASSERT_EQUAL_INT(-4, s);
}

static void test_k_trop_grand(void) {
    const int t[] = {1, 2};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(-1, meilleure_fenetre(t, 2, 3, &s));
    TEST_ASSERT_EQUAL_INT(-7, s);
}

static void test_k_nul(void) {
    const int t[] = {1, 2};
    int s = -7;
    TEST_ASSERT_EQUAL_INT(-1, meilleure_fenetre(t, 2, 0, &s));
    TEST_ASSERT_EQUAL_INT(-7, s);
}

static void test_un_million_de_cases_chronometre(void) {
    static int t[1000000];
    unsigned long long x = 1;
    for (int i = 0; i < 1000000; i++) {
        x = (x * 1103515245ULL + 12345ULL) % 2147483648ULL;
        t[i] = (int)(x % 201) - 100;
    }
    int s = -7;
    TEST_ASSERT_EQUAL_INT(593989, meilleure_fenetre(t, 1000000, 1000, &s));
    TEST_ASSERT_EQUAL_INT(7535, s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_fenetre_d_une_case);
    RUN_TEST(test_fenetre_entiere);
    RUN_TEST(test_egalite_garde_la_premiere);
    RUN_TEST(test_tout_negatif);
    RUN_TEST(test_k_trop_grand);
    RUN_TEST(test_k_nul);
    RUN_TEST(test_un_million_de_cases_chronometre);
    return UNITY_END();
}
