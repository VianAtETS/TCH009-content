#include "unity.h"
#include "recherche.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    const int t[] = {1, 3, 3, 3, 8, 9};
    int p = -1, d = -1;
    TEST_ASSERT_EQUAL_INT(3, bornes_valeur(t, 6, 3, &p, &d));
    TEST_ASSERT_EQUAL_INT(1, p);
    TEST_ASSERT_EQUAL_INT(3, d);
}

static void test_valeur_absente_ne_touche_a_rien(void) {
    const int t[] = {1, 3, 3, 3, 8, 9};
    int p = -1, d = -1;
    TEST_ASSERT_EQUAL_INT(0, bornes_valeur(t, 6, 5, &p, &d));
    TEST_ASSERT_EQUAL_INT(0, bornes_valeur(t, 6, 0, &p, &d));
    TEST_ASSERT_EQUAL_INT(0, bornes_valeur(t, 6, 10, &p, &d));
    TEST_ASSERT_EQUAL_INT(-1, p);
    TEST_ASSERT_EQUAL_INT(-1, d);
}

static void test_aux_extremites(void) {
    const int t[] = {4, 4, 6, 7, 7};
    int p = -1, d = -1;
    TEST_ASSERT_EQUAL_INT(2, bornes_valeur(t, 5, 4, &p, &d));
    TEST_ASSERT_EQUAL_INT(0, p);
    TEST_ASSERT_EQUAL_INT(1, d);
    TEST_ASSERT_EQUAL_INT(2, bornes_valeur(t, 5, 7, &p, &d));
    TEST_ASSERT_EQUAL_INT(3, p);
    TEST_ASSERT_EQUAL_INT(4, d);
}

static void test_tableau_vide(void) {
    const int t[] = {1};
    int p = -1, d = -1;
    TEST_ASSERT_EQUAL_INT(0, bornes_valeur(t, 0, 1, &p, &d));
}

static void test_un_million_de_cases_chronometre(void) {
    static int t[1000000];
    for (int i = 0; i < 1000000; i++)
        t[i] = i / 4;
    for (int k = 0; k < 20000; k++) {
        int v = (k * 7919) % 250000, p = -1, d = -1;
        TEST_ASSERT_EQUAL_INT(4, bornes_valeur(t, 1000000, v, &p, &d));
        TEST_ASSERT_EQUAL_INT(4 * v, p);
        TEST_ASSERT_EQUAL_INT(4 * v + 3, d);
    }
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_valeur_absente_ne_touche_a_rien);
    RUN_TEST(test_aux_extremites);
    RUN_TEST(test_tableau_vide);
    RUN_TEST(test_un_million_de_cases_chronometre);
    return UNITY_END();
}
