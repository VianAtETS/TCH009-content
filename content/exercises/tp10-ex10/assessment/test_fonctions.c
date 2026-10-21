/*
 * TP10 -- tests de vers_polaire.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"


void setUp(void) {}
void tearDown(void) {}

static void test_point_3_4(void) {
    double r = 0, theta = 0;
    vers_polaire(3, 4, &r, &theta);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 5.0, r);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 0.927295, theta);
}

static void test_sur_l_axe_des_y(void) {
    double r = 0, theta = 0;
    vers_polaire(0, 2, &r, &theta);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 2.0, r);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 1.570796, theta);
}

static void test_sur_l_axe_des_x_negatif(void) {
    double r = 0, theta = 0;
    vers_polaire(-1, 0, &r, &theta);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 1.0, r);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 3.141593, theta);
}

static void test_troisieme_quadrant(void) {
    double r = 0, theta = 0;
    vers_polaire(-1, -1, &r, &theta);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 1.414214, r);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, -2.356194, theta);
}

static void test_origine(void) {
    double r = 0, theta = 0;
    vers_polaire(0, 0, &r, &theta);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 0.0, r);
    TEST_ASSERT_DOUBLE_WITHIN(0.0001, 0.0, theta);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_point_3_4);
    RUN_TEST(test_sur_l_axe_des_y);
    RUN_TEST(test_sur_l_axe_des_x_negatif);
    RUN_TEST(test_troisieme_quadrant);
    RUN_TEST(test_origine);
    return UNITY_END();
}
