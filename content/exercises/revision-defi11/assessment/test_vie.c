#include "unity.h"
#include "vie.h"

void setUp(void) {}
void tearDown(void) {}

static void test_clignotant(void) {
    static int g[5][NB_COL_MAX] = {{0, 0, 0, 0, 0}, {0, 0, 1, 0, 0}, {0, 0, 1, 0, 0}, {0, 0, 1, 0, 0}, {0, 0, 0, 0, 0}};
    const int attendu[5][5] = {{0, 0, 0, 0, 0}, {0, 0, 0, 0, 0}, {0, 1, 1, 1, 0}, {0, 0, 0, 0, 0}, {0, 0, 0, 0, 0}};
    for (int k = 0; k < 1; k++)
        generation_suivante(g, 5, 5);
    for (int i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], g[i], 5);
}

static void test_bloc_stable(void) {
    static int g[4][NB_COL_MAX] = {{0, 0, 0, 0}, {0, 1, 1, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}};
    const int attendu[4][4] = {{0, 0, 0, 0}, {0, 1, 1, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}};
    for (int k = 0; k < 1; k++)
        generation_suivante(g, 4, 4);
    for (int i = 0; i < 4; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], g[i], 4);
}

static void test_cellule_isolee_meurt(void) {
    static int g[3][NB_COL_MAX] = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    const int attendu[3][3] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
    for (int k = 0; k < 1; k++)
        generation_suivante(g, 3, 3);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], g[i], 3);
}

static void test_bords_de_la_grille(void) {
    static int g[3][NB_COL_MAX] = {{1, 1, 0}, {1, 0, 0}, {0, 0, 1}};
    const int attendu[3][3] = {{1, 1, 0}, {1, 0, 0}, {0, 0, 0}};
    for (int k = 0; k < 1; k++)
        generation_suivante(g, 3, 3);
    for (int i = 0; i < 3; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], g[i], 3);
}

static void test_planeur_quatre_generations(void) {
    static int g[6][NB_COL_MAX] = {{0, 1, 0, 0, 0, 0}, {0, 0, 1, 0, 0, 0}, {1, 1, 1, 0, 0, 0}, {0, 0, 0, 0, 0, 0}, {0, 0, 0, 0, 0, 0}, {0, 0, 0, 0, 0, 0}};
    const int attendu[6][6] = {{0, 0, 0, 0, 0, 0}, {0, 0, 1, 0, 0, 0}, {0, 0, 0, 1, 0, 0}, {0, 1, 1, 1, 0, 0}, {0, 0, 0, 0, 0, 0}, {0, 0, 0, 0, 0, 0}};
    for (int k = 0; k < 4; k++)
        generation_suivante(g, 6, 6);
    for (int i = 0; i < 6; i++)
        TEST_ASSERT_EQUAL_INT_ARRAY(attendu[i], g[i], 6);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_clignotant);
    RUN_TEST(test_bloc_stable);
    RUN_TEST(test_cellule_isolee_meurt);
    RUN_TEST(test_bords_de_la_grille);
    RUN_TEST(test_planeur_quatre_generations);
    return UNITY_END();
}
