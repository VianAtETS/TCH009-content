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

static void test_ligne_du_milieu(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = 1;
    t[0][1] = 2;
    t[0][2] = 3;
    t[1][0] = 9;
    t[1][1] = 9;
    t[1][2] = 0;
    t[2][0] = 4;
    t[2][1] = 4;
    t[2][2] = 4;
    TEST_ASSERT_EQUAL_INT(1, indice_ligne_max(t, 3, 3));
}

static void test_derniere_ligne(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = 1;
    t[0][1] = 1;
    t[1][0] = 2;
    t[1][1] = 2;
    t[2][0] = 3;
    t[2][1] = 3;
    TEST_ASSERT_EQUAL_INT(2, indice_ligne_max(t, 3, 2));
}

static void test_egalite_premier_indice(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = 5;
    t[0][1] = 0;
    t[1][0] = 0;
    t[1][1] = 5;
    t[2][0] = 1;
    t[2][1] = 1;
    TEST_ASSERT_EQUAL_INT(0, indice_ligne_max(t, 3, 2));
}

static void test_sommes_negatives(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = -5;
    t[0][1] = -5;
    t[1][0] = -1;
    t[1][1] = -2;
    t[2][0] = -9;
    t[2][1] = 0;
    TEST_ASSERT_EQUAL_INT(1, indice_ligne_max(t, 3, 2));
}

static void test_ne_regarde_que_les_colonnes_utiles(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = 1;
    t[0][1] = 1;
    t[0][2] = 100;
    t[1][0] = 2;
    t[1][1] = 2;
    t[1][2] = 0;
    TEST_ASSERT_EQUAL_INT(1, indice_ligne_max(t, 2, 2));
}

static void test_aucune_ligne(void) {
    static int t[TAILLE_MAX][TAILLE_MAX];
    t[0][0] = 1;
    TEST_ASSERT_EQUAL_INT(-1, indice_ligne_max(t, 0, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_ligne_du_milieu);
    RUN_TEST(test_derniere_ligne);
    RUN_TEST(test_egalite_premier_indice);
    RUN_TEST(test_sommes_negatives);
    RUN_TEST(test_ne_regarde_que_les_colonnes_utiles);
    RUN_TEST(test_aucune_ligne);
    return UNITY_END();
}
