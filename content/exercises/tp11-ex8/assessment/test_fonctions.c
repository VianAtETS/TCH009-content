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

static void test_symetrique(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1;
    m[0][1] = 2;
    m[0][2] = 3;
    m[1][0] = 2;
    m[1][1] = 5;
    m[1][2] = 6;
    m[2][0] = 3;
    m[2][1] = 6;
    m[2][2] = 9;
    TEST_ASSERT_TRUE(est_symetrique(m, 3));
}

static void test_pas_symetrique(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1;
    m[0][1] = 2;
    m[0][2] = 3;
    m[1][0] = 2;
    m[1][1] = 5;
    m[1][2] = 6;
    m[2][0] = 3;
    m[2][1] = 7;
    m[2][2] = 9;
    TEST_ASSERT_FALSE(est_symetrique(m, 3));
}

static void test_ecart_dans_un_coin(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 0;
    m[0][1] = 0;
    m[0][2] = 0;
    m[0][3] = 4;
    m[1][0] = 0;
    m[1][1] = 0;
    m[1][2] = 0;
    m[1][3] = 0;
    m[2][0] = 0;
    m[2][1] = 0;
    m[2][2] = 0;
    m[2][3] = 0;
    m[3][0] = 5;
    m[3][1] = 0;
    m[3][2] = 0;
    m[3][3] = 0;
    TEST_ASSERT_FALSE(est_symetrique(m, 4));
}

static void test_taille_un(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 7;
    TEST_ASSERT_TRUE(est_symetrique(m, 1));
}

static void test_ne_regarde_que_la_zone_utile(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1;
    m[0][1] = 2;
    m[0][2] = 9;
    m[1][0] = 2;
    m[1][1] = 1;
    m[1][2] = 9;
    m[2][0] = 0;
    m[2][1] = 0;
    m[2][2] = 1;
    TEST_ASSERT_TRUE(est_symetrique(m, 2));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_symetrique);
    RUN_TEST(test_pas_symetrique);
    RUN_TEST(test_ecart_dans_un_coin);
    RUN_TEST(test_taille_un);
    RUN_TEST(test_ne_regarde_que_la_zone_utile);
    return UNITY_END();
}
