/*
 * TP9 exercice ex1 -- tests du module fonctions.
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

static void test_somme_matrice_2x3(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1; m[0][1] = 2; m[0][2] = 3;
    m[1][0] = 4; m[1][1] = 5; m[1][2] = 6;
    TEST_ASSERT_EQUAL_INT(21, somme_elements(m, 2, 3));
}

static void test_somme_ignore_les_cases_hors_zone(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 10; m[0][1] = 20;
    m[0][5] = 999; m[7][0] = 999;
    TEST_ASSERT_EQUAL_INT(30, somme_elements(m, 1, 2));
}

static void test_somme_valeurs_negatives(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = -5; m[0][1] = 3;
    m[1][0] = -8; m[1][1] = 10;
    TEST_ASSERT_EQUAL_INT(0, somme_elements(m, 2, 2));
}

static void test_somme_matrice_1x1(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 42;
    TEST_ASSERT_EQUAL_INT(42, somme_elements(m, 1, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_somme_matrice_2x3);
    RUN_TEST(test_somme_ignore_les_cases_hors_zone);
    RUN_TEST(test_somme_valeurs_negatives);
    RUN_TEST(test_somme_matrice_1x1);
    return UNITY_END();
}
