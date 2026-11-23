/*
 * Devoir AnalyseurGPS -- tests de distance_entre_2_points.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Ordre des parametres impose par matrac_lib.h du devoir :
 *   (latitude1, longitude1, latitude2, longitude2, altitude1, altitude2)
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_un_degre_de_latitude(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.05, 111.107566,
        distance_entre_2_points(45.0, -73.5, 46.0, -73.5, 200.0, 200.0));
}

static void test_un_degre_de_longitude_a_l_equateur(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.05, 111.107566,
        distance_entre_2_points(0.0, 0.0, 0.0, 1.0, 0.0, 0.0));
}

/* Meme position, 500 m de denivele : 0,5 km. Attrape l'oubli de la division
 * par 1000 (500) et les altitudes passees au mauvais endroit. */
static void test_altitude_en_metres_convertie_en_km(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.5,
        distance_entre_2_points(45.0, -73.5, 45.0, -73.5, 100.0, 600.0));
}

static void test_latitude_longitude_et_altitude(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 2.724975,
        distance_entre_2_points(45.5, -73.6, 45.52, -73.58, 30.0, 280.0));
}

static void test_distance_symetrique(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 2.724975,
        distance_entre_2_points(45.52, -73.58, 45.5, -73.6, 280.0, 30.0));
}

static void test_deux_points_identiques_distance_nulle(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.0,
        distance_entre_2_points(45.5, -73.6, 45.5, -73.6, 30.0, 30.0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_un_degre_de_latitude);
    RUN_TEST(test_un_degre_de_longitude_a_l_equateur);
    RUN_TEST(test_altitude_en_metres_convertie_en_km);
    RUN_TEST(test_latitude_longitude_et_altitude);
    RUN_TEST(test_distance_symetrique);
    RUN_TEST(test_deux_points_identiques_distance_nulle);
    return UNITY_END();
}
