#include "unity.h"
#include "tri2d.h"

void setUp(void) {}
void tearDown(void) {}

static void test_echanger_lignes(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 3, 4, 5}, {6, 7, 8, 9, 10}, {11, 12, 13, 14, 15}};
    const int l0[] = {11, 12, 13, 14, 15}, l2[] = {1, 2, 3, 4, 5}, l1[] = {6, 7, 8, 9, 10};
    echanger_lignes(m, 0, 2);
    TEST_ASSERT_EQUAL_INT_ARRAY(l0, m[0], NB_COL_MAX);
    TEST_ASSERT_EQUAL_INT_ARRAY(l1, m[1], NB_COL_MAX);
    TEST_ASSERT_EQUAL_INT_ARRAY(l2, m[2], NB_COL_MAX);
}

static void test_tri_selon_la_colonne_1_avec_egalites(void) {
    static int m[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {1042, 95, 70, 88, 61}, {2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {2000, 95, 55, 60, 88}};
    const int attendu[5][NB_COL_MAX] = {{1042, 95, 70, 88, 61}, {2000, 95, 55, 60, 88}, {2210, 72, 91, 77, 84}, {3017, 72, 88, 65, 90}, {1500, 60, 88, 99, 70}};
    trier_lignes(m, 5, 1);
    for (int i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], NB_COL_MAX);
}

static void test_tri_selon_la_colonne_2(void) {
    static int m[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {1042, 95, 70, 88, 61}, {2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {2000, 95, 55, 60, 88}};
    const int attendu[5][NB_COL_MAX] = {{2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {3017, 72, 88, 65, 90}, {1042, 95, 70, 88, 61}, {2000, 95, 55, 60, 88}};
    trier_lignes(m, 5, 2);
    for (int i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], NB_COL_MAX);
}

static void test_tri_selon_la_colonne_4(void) {
    static int m[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {1042, 95, 70, 88, 61}, {2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {2000, 95, 55, 60, 88}};
    const int attendu[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {2000, 95, 55, 60, 88}, {2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {1042, 95, 70, 88, 61}};
    trier_lignes(m, 5, 4);
    for (int i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], NB_COL_MAX);
}

static void test_tri_par_matricule(void) {
    static int m[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {1042, 95, 70, 88, 61}, {2210, 72, 91, 77, 84}, {1500, 60, 88, 99, 70}, {2000, 95, 55, 60, 88}};
    const int attendu[5][NB_COL_MAX] = {{3017, 72, 88, 65, 90}, {2210, 72, 91, 77, 84}, {2000, 95, 55, 60, 88}, {1500, 60, 88, 99, 70}, {1042, 95, 70, 88, 61}};
    trier_lignes(m, 5, 0);
    for (int i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], NB_COL_MAX);
}

static void test_une_seule_ligne(void) {
    static int m[1][NB_COL_MAX] = {{7, 1, 2, 3, 4}};
    const int attendu[1][NB_COL_MAX] = {{7, 1, 2, 3, 4}};
    trier_lignes(m, 1, 3);
    for (int i = 0; i < 1; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], m[i], NB_COL_MAX);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_echanger_lignes);
    RUN_TEST(test_tri_selon_la_colonne_1_avec_egalites);
    RUN_TEST(test_tri_selon_la_colonne_2);
    RUN_TEST(test_tri_selon_la_colonne_4);
    RUN_TEST(test_tri_par_matricule);
    RUN_TEST(test_une_seule_ligne);
    return UNITY_END();
}
