#include "unity.h"
#include "coupe.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    const int attendu[3][4] = {{1, 3, 4, 0}, {9, 11, 12, 0}, {0, 0, 0, 0}};
    int nl = 3, nc = 4;
    retirer_ligne_colonne(m, &nl, &nc, 1, 1);
    TEST_ASSERT_EQUAL_INT(2, nl);
    TEST_ASSERT_EQUAL_INT(3, nc);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_premiere_ligne_derniere_colonne(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    const int attendu[3][4] = {{5, 6, 7, 0}, {9, 10, 11, 0}, {0, 0, 0, 0}};
    int nl = 3, nc = 4;
    retirer_ligne_colonne(m, &nl, &nc, 0, 3);
    TEST_ASSERT_EQUAL_INT(2, nl);
    TEST_ASSERT_EQUAL_INT(3, nc);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_derniere_ligne_premiere_colonne(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    const int attendu[3][4] = {{2, 3, 4, 0}, {6, 7, 8, 0}, {0, 0, 0, 0}};
    int nl = 3, nc = 4;
    retirer_ligne_colonne(m, &nl, &nc, 2, 0);
    TEST_ASSERT_EQUAL_INT(2, nl);
    TEST_ASSERT_EQUAL_INT(3, nc);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_matrice_1x1(void) {
    static int m[1][NB_COL_MAX] = {{7}};
    const int attendu[1][1] = {{0}};
    int nl = 1, nc = 1;
    retirer_ligne_colonne(m, &nl, &nc, 0, 0);
    TEST_ASSERT_EQUAL_INT(0, nl);
    TEST_ASSERT_EQUAL_INT(0, nc);
    for (int i = 0; i < 1; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 1);
}

static void test_ligne_hors_matrice(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    const int attendu[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int nl = 3, nc = 4;
    retirer_ligne_colonne(m, &nl, &nc, 3, 0);
    TEST_ASSERT_EQUAL_INT(3, nl);
    TEST_ASSERT_EQUAL_INT(4, nc);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_colonne_negative(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    const int attendu[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int nl = 3, nc = 4;
    retirer_ligne_colonne(m, &nl, &nc, 0, -1);
    TEST_ASSERT_EQUAL_INT(3, nl);
    TEST_ASSERT_EQUAL_INT(4, nc);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 4);
}

static void test_cinq_colonnes(void) {
    static int m[4][NB_COL_MAX] = {{3, -6, 14, 0, 21}, {11, 4, -9, 8, 5}, {2, 17, 6, -1, 13}, {-7, 10, 0, 19, 4}};
    const int attendu[4][5] = {{3, -6, 0, 21, 0}, {11, 4, 8, 5, 0}, {2, 17, -1, 13, 0}, {0, 0, 0, 0, 0}};
    int nl = 4, nc = 5;
    retirer_ligne_colonne(m, &nl, &nc, 3, 2);
    TEST_ASSERT_EQUAL_INT(3, nl);
    TEST_ASSERT_EQUAL_INT(4, nc);
    for (int i = 0; i < 4; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], 5);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_premiere_ligne_derniere_colonne);
    RUN_TEST(test_derniere_ligne_premiere_colonne);
    RUN_TEST(test_matrice_1x1);
    RUN_TEST(test_ligne_hors_matrice);
    RUN_TEST(test_colonne_negative);
    RUN_TEST(test_cinq_colonnes);
    return UNITY_END();
}
