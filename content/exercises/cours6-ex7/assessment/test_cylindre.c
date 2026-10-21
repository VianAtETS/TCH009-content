/*
 * Cours 6 exercice 7 -- tests de aire_disque et volume_cylindre.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"

double aire_disque(double rayon);
double volume_cylindre(double rayon, double hauteur);

void setUp(void) {}
void tearDown(void) {}

static void test_aire_rayon_1(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 3.14159, aire_disque(1.0));
}

static void test_aire_rayon_2_5(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 19.63495, aire_disque(2.5));
}

static void test_aire_rayon_nul(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, aire_disque(0.0));
}

static void test_volume_rayon_2_hauteur_10(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 125.66371, volume_cylindre(2.0, 10.0));
}

static void test_volume_rayon_3_hauteur_0_5(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 14.13717, volume_cylindre(3.0, 0.5));
}

static void test_volume_hauteur_nulle(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, volume_cylindre(4.0, 0.0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_aire_rayon_1);
    RUN_TEST(test_aire_rayon_2_5);
    RUN_TEST(test_aire_rayon_nul);
    RUN_TEST(test_volume_rayon_2_hauteur_10);
    RUN_TEST(test_volume_rayon_3_hauteur_0_5);
    RUN_TEST(test_volume_hauteur_nulle);
    return UNITY_END();
}
