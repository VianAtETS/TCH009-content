/*
 * Cours 6 exercice 9 -- tests de distance et perimetre_triangle.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"

double distance(double x1, double y1, double x2, double y2);
double perimetre_triangle(double xa, double ya, double xb, double yb, double xc, double yc);

void setUp(void) {}
void tearDown(void) {}

static void test_distance_3_4_5(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 5.0, distance(0, 0, 3, 4));
}

static void test_distance_point_identique(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, distance(1, 1, 1, 1));
}

static void test_distance_coordonnees_negatives(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 5.0, distance(-1, -2, 2, 2));
}

static void test_distance_ordre_des_points(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 1.41421, distance(2, 3, 1, 2));
}

static void test_perimetre_triangle_rectangle(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 12.0, perimetre_triangle(0, 0, 3, 0, 0, 4));
}

static void test_perimetre_triangle_unite(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 3.41421, perimetre_triangle(0, 0, 1, 0, 0, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_distance_3_4_5);
    RUN_TEST(test_distance_point_identique);
    RUN_TEST(test_distance_coordonnees_negatives);
    RUN_TEST(test_distance_ordre_des_points);
    RUN_TEST(test_perimetre_triangle_rectangle);
    RUN_TEST(test_perimetre_triangle_unite);
    return UNITY_END();
}
