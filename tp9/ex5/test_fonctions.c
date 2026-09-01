/*
 * TP9 exercice ex5 -- tests du module fonctions.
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

static void test_matrices_identiques(void)
{
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1.5; a[0][1] = 2.5; a[1][0] = 3.5; a[1][1] = 4.5;
    b[0][0] = 1.5; b[0][1] = 2.5; b[1][0] = 3.5; b[1][1] = 4.5;
    TEST_ASSERT_TRUE(sont_egales(a, b, 2, 2));
}

static void test_matrices_differentes_sur_une_seule_case(void)
{
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 1.0; a[0][1] = 2.0; a[1][0] = 3.0; a[1][1] = 4.0;
    b[0][0] = 1.0; b[0][1] = 2.0; b[1][0] = 3.0; b[1][1] = 9.0;
    TEST_ASSERT_FALSE(sont_egales(a, b, 2, 2));
}

static void test_egalite_ignore_les_cases_hors_zone(void)
{
    static double a[TAILLE_MAX][TAILLE_MAX], b[TAILLE_MAX][TAILLE_MAX];
    a[0][0] = 5.0; b[0][0] = 5.0;
    a[0][3] = 111.0; b[0][3] = 222.0;
    TEST_ASSERT_TRUE(sont_egales(a, b, 1, 1));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_matrices_identiques);
    RUN_TEST(test_matrices_differentes_sur_une_seule_case);
    RUN_TEST(test_egalite_ignore_les_cases_hors_zone);
    return UNITY_END();
}
