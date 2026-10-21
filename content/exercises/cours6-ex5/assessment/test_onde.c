/*
 * Cours 6 exercice 5 -- tests des proprietes d'une onde sonore.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'enonce affiche avec %.4f : la tolerance est donc d'un demi-dix-millieme.
 */
#include "unity.h"

double periode(double frequence);
double pulsation(double frequence);
double longueur_onde(double vitesse, double frequence);
double nombre_onde(double vitesse, double frequence);

#define TOL 0.00005

void setUp(void) {}
void tearDown(void) {}

static void test_periode_200_hz(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 0.005, periode(200.0));
}

static void test_periode_50_hz(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 0.02, periode(50.0));
}

static void test_periode_440_hz(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 0.0022727, periode(440.0));
}

static void test_pulsation_200_hz(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 1256.6370614, pulsation(200.0));
}

static void test_pulsation_1_hz(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 6.2831853, pulsation(1.0));
}

static void test_longueur_onde_voix_dans_l_air(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 1.715, longueur_onde(343.0, 200.0));
}

static void test_longueur_onde_dans_l_eau(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 3.4090909, longueur_onde(1500.0, 440.0));
}

static void test_nombre_onde_voix_dans_l_air(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 3.6636649, nombre_onde(343.0, 200.0));
}

static void test_nombre_onde_dans_l_eau(void) {
    TEST_ASSERT_DOUBLE_WITHIN(TOL, 1.8430677, nombre_onde(1500.0, 440.0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_periode_200_hz);
    RUN_TEST(test_periode_50_hz);
    RUN_TEST(test_periode_440_hz);
    RUN_TEST(test_pulsation_200_hz);
    RUN_TEST(test_pulsation_1_hz);
    RUN_TEST(test_longueur_onde_voix_dans_l_air);
    RUN_TEST(test_longueur_onde_dans_l_eau);
    RUN_TEST(test_nombre_onde_voix_dans_l_air);
    RUN_TEST(test_nombre_onde_dans_l_eau);
    return UNITY_END();
}
