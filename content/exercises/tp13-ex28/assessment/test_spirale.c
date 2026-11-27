#include "unity.h"
#include "spirale.h"

void setUp(void) {}
void tearDown(void) {}

static void test_3x4(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int s[100];
    const int attendu[] = {1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7};
    TEST_ASSERT_EQUAL_INT(12, parcours_spirale(m, 3, 4, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 12);
}

static void test_4x4(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    int s[100];
    const int attendu[] = {1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10};
    TEST_ASSERT_EQUAL_INT(16, parcours_spirale(m, 4, 4, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 16);
}

static void test_une_ligne(void) {
    static int m[1][NB_COL_MAX] = {{1, 2, 3, 4, 5}};
    int s[100];
    const int attendu[] = {1, 2, 3, 4, 5};
    TEST_ASSERT_EQUAL_INT(5, parcours_spirale(m, 1, 5, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 5);
}

static void test_une_colonne(void) {
    static int m[5][NB_COL_MAX] = {{1}, {2}, {3}, {4}, {5}};
    int s[100];
    const int attendu[] = {1, 2, 3, 4, 5};
    TEST_ASSERT_EQUAL_INT(5, parcours_spirale(m, 5, 1, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 5);
}

static void test_4x3(void) {
    static int m[4][NB_COL_MAX] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
    int s[100];
    const int attendu[] = {1, 2, 3, 6, 9, 12, 11, 10, 7, 4, 5, 8};
    TEST_ASSERT_EQUAL_INT(12, parcours_spirale(m, 4, 3, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 12);
}

static void test_1x1(void) {
    static int m[1][NB_COL_MAX] = {{1}};
    int s[100];
    const int attendu[] = {1};
    TEST_ASSERT_EQUAL_INT(1, parcours_spirale(m, 1, 1, s));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, s, 1);
}

static void test_matrice_vide(void) {
    static int m[1][NB_COL_MAX];
    int s[1];
    TEST_ASSERT_EQUAL_INT(0, parcours_spirale(m, 0, 3, s));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_3x4);
    RUN_TEST(test_4x4);
    RUN_TEST(test_une_ligne);
    RUN_TEST(test_une_colonne);
    RUN_TEST(test_4x3);
    RUN_TEST(test_1x1);
    RUN_TEST(test_matrice_vide);
    return UNITY_END();
}
