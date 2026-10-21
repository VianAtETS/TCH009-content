/*
 * TP11 -- tests de tableaux a deux dimensions.
 *
 * Les matrices sont static : 100 x 100 doubles ne tiennent pas a l'aise sur la pile.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"


void setUp(void) {}
void tearDown(void) {}

static void test_produit_2x3_par_3x2(void) {
    static double a[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1;
    a[0][1] = 2;
    a[0][2] = 3;
    a[1][0] = 4;
    a[1][1] = 5;
    a[1][2] = 6;
    static double b[TAILLE_MAX][TAILLE_MAX];
    b[0][0] = 7;
    b[0][1] = 8;
    b[1][0] = 9;
    b[1][1] = 10;
    b[2][0] = 11;
    b[2][1] = 12;
    static double r[TAILLE_MAX][TAILLE_MAX];
    produit_matrices(a, b, r, 2, 3, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 58, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 64, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 139, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 154, r[1][1]);
}

static void test_identite(void) {
    static double a[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 2;
    a[0][1] = -1;
    a[1][0] = 0.5;
    a[1][1] = 3;
    static double b[TAILLE_MAX][TAILLE_MAX];
    b[0][0] = 1;
    b[0][1] = 0;
    b[1][0] = 0;
    b[1][1] = 1;
    static double r[TAILLE_MAX][TAILLE_MAX];
    produit_matrices(a, b, r, 2, 2, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -1, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.5, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, r[1][1]);
}

static void test_ligne_par_colonne(void) {
    static double a[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1;
    a[0][1] = 2;
    a[0][2] = 3;
    static double b[TAILLE_MAX][TAILLE_MAX];
    b[0][0] = 4;
    b[1][0] = 5;
    b[2][0] = 6;
    static double r[TAILLE_MAX][TAILLE_MAX];
    produit_matrices(a, b, r, 1, 3, 1);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 32, r[0][0]);
}

static void test_colonne_par_ligne(void) {
    static double a[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1;
    a[1][0] = 2;
    static double b[TAILLE_MAX][TAILLE_MAX];
    b[0][0] = 3;
    b[0][1] = 4;
    static double r[TAILLE_MAX][TAILLE_MAX];
    produit_matrices(a, b, r, 2, 1, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 6, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 8, r[1][1]);
}

static void test_resultat_initialise_par_la_fonction(void) {
    static double a[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1;
    a[0][1] = 1;
    a[1][0] = 1;
    a[1][1] = 1;
    static double b[TAILLE_MAX][TAILLE_MAX];
    b[0][0] = 1;
    b[0][1] = 1;
    b[1][0] = 1;
    b[1][1] = 1;
    static double r[TAILLE_MAX][TAILLE_MAX];
    r[0][0] = 99;
    r[0][1] = 99;
    r[1][0] = 99;
    r[1][1] = 99;
    produit_matrices(a, b, r, 2, 2, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[1][1]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_produit_2x3_par_3x2);
    RUN_TEST(test_identite);
    RUN_TEST(test_ligne_par_colonne);
    RUN_TEST(test_colonne_par_ligne);
    RUN_TEST(test_resultat_initialise_par_la_fonction);
    return UNITY_END();
}
