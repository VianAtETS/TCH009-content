/*
 * TP9 exercice ex4 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Les matrices sont `static` : une double[100][100] pese 80 Ko, et
 * plusieurs d'un coup sur la pile finiraient par la faire deborder.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_addition_matrices_2x2(void) {
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    static double r[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1.5; a[0][1] = 2.0; a[1][0] = 3.0; a[1][1] = 4.25;
    b[0][0] = 0.5; b[0][1] = 1.0; b[1][0] = 2.0; b[1][1] = 0.75;
    additionner_matrices(a, b, r, 2, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.0, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3.0, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 5.0, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 5.0, r[1][1]);
}

static void test_addition_valeurs_negatives(void) {
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    static double r[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = -3.5; b[0][0] = 1.5;
    additionner_matrices(a, b, r, 1, 1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -2.0, r[0][0]);
}

static void test_addition_matrice_non_carree(void) {
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    static double r[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;
    b[0][0] = 10; b[0][1] = 20; b[0][2] = 30;
    additionner_matrices(a, b, r, 1, 3);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 11.0, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 33.0, r[0][2]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_addition_matrices_2x2);
    RUN_TEST(test_addition_valeurs_negatives);
    RUN_TEST(test_addition_matrice_non_carree);
    return UNITY_END();
}
