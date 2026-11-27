#include "unity.h"
#include "releves.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple_de_l_enonce(void) {
    static int r[3][NB_COLONNES_MAX] = {{101, -5, 2, 7, 0}, {205, 10, 11, 9, 12}, {150, -20, -3, -8, -15}};
    TEST_ASSERT_EQUAL_INT(150, station_plus_grand_ecart(r, 3, 4));
}

static void test_egalite_retourne_le_plus_petit_code(void) {
    static int r[3][NB_COLONNES_MAX] = {{40, 1, 5, 3}, {77, 0, 0, 0}, {12, 0, 4, 2}};
    TEST_ASSERT_EQUAL_INT(12, station_plus_grand_ecart(r, 3, 3));
}

static void test_mesures_toutes_negatives(void) {
    static int r[2][NB_COLONNES_MAX] = {{8, -30, -31, -32}, {9, -1, -2, -10}};
    TEST_ASSERT_EQUAL_INT(9, station_plus_grand_ecart(r, 2, 3));
}

static void test_une_seule_mesure(void) {
    static int r[3][NB_COLONNES_MAX] = {{31, 4}, {7, -9}, {19, 2}};
    TEST_ASSERT_EQUAL_INT(7, station_plus_grand_ecart(r, 3, 1));
}

static void test_ignore_les_colonnes_au_dela_de_nb_mesures(void) {
    static int r[2][NB_COLONNES_MAX] = {{1, 5, 6, 1000}, {2, 0, 3, 3}};
    TEST_ASSERT_EQUAL_INT(2, station_plus_grand_ecart(r, 2, 2));
}

static void test_aucune_station(void) {
    static int r[1][NB_COLONNES_MAX];
    TEST_ASSERT_EQUAL_INT(-1, station_plus_grand_ecart(r, 0, 4));
}

static void test_aucune_mesure(void) {
    static int r[2][NB_COLONNES_MAX] = {{3}, {4}};
    TEST_ASSERT_EQUAL_INT(-1, station_plus_grand_ecart(r, 2, 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple_de_l_enonce);
    RUN_TEST(test_egalite_retourne_le_plus_petit_code);
    RUN_TEST(test_mesures_toutes_negatives);
    RUN_TEST(test_une_seule_mesure);
    RUN_TEST(test_ignore_les_colonnes_au_dela_de_nb_mesures);
    RUN_TEST(test_aucune_station);
    RUN_TEST(test_aucune_mesure);
    return UNITY_END();
}
