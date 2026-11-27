#include "unity.h"
#include "lecture.h"

void setUp(void) {}
void tearDown(void) {}

static void test_inverse_dimensions_differentes(void) {
    static int a[2][NB_COL_MAX] = {{1, 2, 3}, {4, 5, 6}}, b[3][NB_COL_MAX] = {{6, 5}, {4, 3}, {2, 1}};
    TEST_ASSERT_EQUAL_INT(1, est_inverse(a, 2, 3, b, 3, 2));
}

static void test_inverse_memes_dimensions(void) {
    static int a[2][NB_COL_MAX] = {{1, 2}, {3, 4}}, b[2][NB_COL_MAX] = {{4, 3}, {2, 1}};
    TEST_ASSERT_EQUAL_INT(1, est_inverse(a, 2, 2, b, 2, 2));
}

static void test_pas_inverse_mais_meme_contenu(void) {
    static int a[2][NB_COL_MAX] = {{1, 2}, {3, 4}}, b[2][NB_COL_MAX] = {{3, 4}, {1, 2}};
    TEST_ASSERT_EQUAL_INT(0, est_inverse(a, 2, 2, b, 2, 2));
}

static void test_tailles_differentes(void) {
    static int a[1][NB_COL_MAX] = {{1, 2, 3}}, b[2][NB_COL_MAX] = {{3, 2}, {1, 0}};
    TEST_ASSERT_EQUAL_INT(0, est_inverse(a, 1, 3, b, 2, 2));
}

static void test_une_ligne_contre_une_colonne(void) {
    static int a[1][NB_COL_MAX] = {{7, 8, 9, 10, 11, 12}}, b[6][NB_COL_MAX] = {{12}, {11}, {10}, {9}, {8}, {7}};
    TEST_ASSERT_EQUAL_INT(1, est_inverse(a, 1, 6, b, 6, 1));
}

static void test_derniere_case_differente(void) {
    static int a[2][NB_COL_MAX] = {{1, 2}, {3, 4}}, b[2][NB_COL_MAX] = {{4, 3}, {2, 9}};
    TEST_ASSERT_EQUAL_INT(0, est_inverse(a, 2, 2, b, 2, 2));
}

static void test_exactement_une_ligne(void) {
    static int m[3][NB_COL_MAX] = {{1, 3, 2, 4, 5, 6}, {1, 2, 3, 4, 5, 6}, {6, 5, 4, 3, 2, 1}};
    TEST_ASSERT_EQUAL_INT(1, une_seule_ligne_croissante(m, 3, 6));
}

static void test_deux_lignes_croissantes(void) {
    static int m[2][NB_COL_MAX] = {{1, 2, 3}, {4, 5, 6}};
    TEST_ASSERT_EQUAL_INT(0, une_seule_ligne_croissante(m, 2, 3));
}

static void test_aucune_ligne(void) {
    static int m[2][NB_COL_MAX] = {{1, 1, 2}, {3, 2, 1}};
    TEST_ASSERT_EQUAL_INT(0, une_seule_ligne_croissante(m, 2, 3));
}

static void test_egalite_n_est_pas_croissante(void) {
    static int m[3][NB_COL_MAX] = {{1, 2, 2}, {0, 5, 9}, {9, 0, 1}};
    TEST_ASSERT_EQUAL_INT(1, une_seule_ligne_croissante(m, 3, 3));
}

static void test_une_colonne(void) {
    static int m[2][NB_COL_MAX] = {{4}, {2}};
    TEST_ASSERT_EQUAL_INT(0, une_seule_ligne_croissante(m, 2, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_inverse_dimensions_differentes);
    RUN_TEST(test_inverse_memes_dimensions);
    RUN_TEST(test_pas_inverse_mais_meme_contenu);
    RUN_TEST(test_tailles_differentes);
    RUN_TEST(test_une_ligne_contre_une_colonne);
    RUN_TEST(test_derniere_case_differente);
    RUN_TEST(test_exactement_une_ligne);
    RUN_TEST(test_deux_lignes_croissantes);
    RUN_TEST(test_aucune_ligne);
    RUN_TEST(test_egalite_n_est_pas_croissante);
    RUN_TEST(test_une_colonne);
    return UNITY_END();
}
