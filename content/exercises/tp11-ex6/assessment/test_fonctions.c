/*
 * TP9 exercice ex6 -- tests du module fonctions.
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

static void test_transposee_matrice_carree(void)
{
    static double m[TAILLE_MAX][TAILLE_MAX], t[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1; m[0][1] = 2;
    m[1][0] = 3; m[1][1] = 4;
    calculer_transposee(m, t, 2, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1.0, t[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3.0, t[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.0, t[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4.0, t[1][1]);
}

static void test_transposee_matrice_non_carree(void)
{
    static double m[TAILLE_MAX][TAILLE_MAX], t[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1; m[0][1] = 2; m[0][2] = 3;
    m[1][0] = 4; m[1][1] = 5; m[1][2] = 6;
    calculer_transposee(m, t, 2, 3);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1.0, t[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4.0, t[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.0, t[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 5.0, t[1][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3.0, t[2][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 6.0, t[2][1]);
}

static void test_transposee_une_seule_ligne(void)
{
    static double m[TAILLE_MAX][TAILLE_MAX], t[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 7; m[0][1] = 8;
    calculer_transposee(m, t, 1, 2);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 7.0, t[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 8.0, t[1][0]);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_transposee_matrice_carree);
    RUN_TEST(test_transposee_matrice_non_carree);
    RUN_TEST(test_transposee_une_seule_ligne);
    return UNITY_END();
}
