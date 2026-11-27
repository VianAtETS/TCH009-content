#include "unity.h"
#include "boites.h"

void setUp(void) {}
void tearDown(void) {}

static void test_chevauchement_partiel(void) {
    double b1[2][3] = {{0, 0, 0}, {4, 3, 2}}, b2[2][3] = {{2, 1, 1}, {5, 5, 5}};
    double r[2][3] = {{0}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4, intersection_boites(b1, b2, r));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, r[0][2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[1][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, r[1][2]);
}

static void test_boite_contenue_dans_l_autre(void) {
    double b1[2][3] = {{0, 0, 0}, {10, 10, 10}}, b2[2][3] = {{2, 3, 4}, {1, 2, 3}};
    double r[2][3] = {{0}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 6, intersection_boites(b1, b2, r));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 4, r[0][2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[1][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, r[1][2]);
}

static void test_coordonnees_negatives(void) {
    double b1[2][3] = {{-3, -2, -1}, {4, 4, 4}}, b2[2][3] = {{-1, -5, 0}, {10, 4, 1.5}};
    double r[2][3] = {{0}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3, intersection_boites(b1, b2, r));
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -1, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -2, r[0][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0, r[0][2]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2, r[1][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1, r[1][1]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 1.5, r[1][2]);
}

static void test_separees_sur_un_seul_axe(void) {
    double b1[2][3] = {{0, 0, 0}, {2, 2, 2}}, b2[2][3] = {{1, 1, 5}, {2, 2, 2}};
    double r[2][3] = {{-7, -7, -7}, {-7, -7, -7}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0, intersection_boites(b1, b2, r));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, r[1][2]);
}

static void test_qui_se_touchent_par_une_face(void) {
    double b1[2][3] = {{0, 0, 0}, {2, 2, 2}}, b2[2][3] = {{2, 0, 0}, {1, 1, 1}};
    double r[2][3] = {{-7, -7, -7}, {-7, -7, -7}};
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, 0, intersection_boites(b1, b2, r));
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, r[0][0]);
    TEST_ASSERT_DOUBLE_WITHIN(1e-12, -7, r[1][2]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_chevauchement_partiel);
    RUN_TEST(test_boite_contenue_dans_l_autre);
    RUN_TEST(test_coordonnees_negatives);
    RUN_TEST(test_separees_sur_un_seul_axe);
    RUN_TEST(test_qui_se_touchent_par_une_face);
    return UNITY_END();
}
