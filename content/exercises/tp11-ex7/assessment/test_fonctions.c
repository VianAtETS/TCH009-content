/*
 * TP9 exercice ex7 -- tests du module fonctions.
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

static void test_distance_minimale_triangle_3_4_5(void)
{
    int p[3][2] = {{0, 0}, {3, 4}, {10, 10}};
    TEST_ASSERT_EQUAL_INT(5, distance_minimale(p, 3));
}

static void test_distance_minimale_axes(void)
{
    int p[3][2] = {{0, 0}, {0, 6}, {8, 0}};
    TEST_ASSERT_EQUAL_INT(6, distance_minimale(p, 3));
}

static void test_distance_minimale_deux_points_seulement(void)
{
    int p[2][2] = {{1, 1}, {4, 5}};
    TEST_ASSERT_EQUAL_INT(5, distance_minimale(p, 2));
}

static void test_distance_minimale_points_confondus(void)
{
    int p[3][2] = {{2, 2}, {2, 2}, {9, 9}};
    TEST_ASSERT_EQUAL_INT(0, distance_minimale(p, 3));
}

/* The closest pair is neither the first point nor two neighbours. */
static void test_distance_minimale_paire_quelconque(void)
{
    int p[4][2] = {{0, 0}, {20, 0}, {9, 9}, {20, 5}};
    TEST_ASSERT_EQUAL_INT(5, distance_minimale(p, 4));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_distance_minimale_triangle_3_4_5);
    RUN_TEST(test_distance_minimale_axes);
    RUN_TEST(test_distance_minimale_deux_points_seulement);
    RUN_TEST(test_distance_minimale_points_confondus);
    RUN_TEST(test_distance_minimale_paire_quelconque);
    return UNITY_END();
}
