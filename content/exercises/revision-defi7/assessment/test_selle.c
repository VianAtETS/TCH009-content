#include "unity.h"
#include "selle.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    static int m[3][NB_COL_MAX] = {{3, 7, 8}, {9, 11, 13}, {15, 16, 17}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(1, point_de_selle(m, 3, 3, &l, &c));
    TEST_ASSERT_EQUAL_INT(2, l);
    TEST_ASSERT_EQUAL_INT(0, c);
}

static void test_au_milieu(void) {
    static int m[3][NB_COL_MAX] = {{1, 9, 4}, {6, 7, 8}, {2, 3, 0}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(1, point_de_selle(m, 3, 3, &l, &c));
    TEST_ASSERT_EQUAL_INT(1, l);
    TEST_ASSERT_EQUAL_INT(0, c);
}

static void test_egalites_premier_trouve(void) {
    static int m[2][NB_COL_MAX] = {{5, 5}, {5, 5}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(1, point_de_selle(m, 2, 2, &l, &c));
    TEST_ASSERT_EQUAL_INT(0, l);
    TEST_ASSERT_EQUAL_INT(0, c);
}

static void test_une_seule_ligne(void) {
    static int m[1][NB_COL_MAX] = {{4, 2, 9}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(1, point_de_selle(m, 1, 3, &l, &c));
    TEST_ASSERT_EQUAL_INT(0, l);
    TEST_ASSERT_EQUAL_INT(1, c);
}

static void test_valeurs_negatives(void) {
    static int m[2][NB_COL_MAX] = {{-8, -2}, {-3, -1}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(1, point_de_selle(m, 2, 2, &l, &c));
    TEST_ASSERT_EQUAL_INT(1, l);
    TEST_ASSERT_EQUAL_INT(0, c);
}

static void test_aucun_point_de_selle(void) {
    static int m[2][NB_COL_MAX] = {{1, 10}, {4, 2}};
    int l = -1, c = -1;
    TEST_ASSERT_EQUAL_INT(0, point_de_selle(m, 2, 2, &l, &c));
    TEST_ASSERT_EQUAL_INT(-1, l);
    TEST_ASSERT_EQUAL_INT(-1, c);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_au_milieu);
    RUN_TEST(test_egalites_premier_trouve);
    RUN_TEST(test_une_seule_ligne);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_aucun_point_de_selle);
    return UNITY_END();
}
