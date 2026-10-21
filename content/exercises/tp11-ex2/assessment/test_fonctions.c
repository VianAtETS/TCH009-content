/*
 * TP9 exercice ex2 -- tests du module fonctions.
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

static void test_diagonale_matrice_3x3(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1; m[0][1] = 2; m[0][2] = 3;
    m[1][0] = 4; m[1][1] = 5; m[1][2] = 6;
    m[2][0] = 7; m[2][1] = 8; m[2][2] = 9;
    TEST_ASSERT_EQUAL_INT(15, somme_diagonale(m, 3));
}

static void test_diagonale_ignore_le_reste_de_la_matrice(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 2; m[1][1] = 3;
    m[0][1] = 1000; m[1][0] = 1000;
    TEST_ASSERT_EQUAL_INT(5, somme_diagonale(m, 2));
}

static void test_diagonale_matrice_1x1(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 7;
    TEST_ASSERT_EQUAL_INT(7, somme_diagonale(m, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_diagonale_matrice_3x3);
    RUN_TEST(test_diagonale_ignore_le_reste_de_la_matrice);
    RUN_TEST(test_diagonale_matrice_1x1);
    return UNITY_END();
}
