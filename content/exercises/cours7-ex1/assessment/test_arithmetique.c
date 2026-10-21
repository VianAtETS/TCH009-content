/*
 * Cours 7 exercice 1 -- tests du module arithmetique.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "arithmetique.h"


void setUp(void) {}
void tearDown(void) {}

static void test_divisible(void) {
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(12, 4));
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(49, 7));
}

static void test_pas_divisible(void) {
    TEST_ASSERT_EQUAL_INT(0, est_divisible_par(10, 3));
    TEST_ASSERT_EQUAL_INT(0, est_divisible_par(3, 10));
}

static void test_divisible_par_zero_retourne_0(void) {
    TEST_ASSERT_EQUAL_INT(0, est_divisible_par(5, 0));
}

static void test_zero_est_divisible(void) {
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(0, 7));
}

static void test_divisible_negatifs(void) {
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(-15, 5));
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(15, -5));
}

static void test_pair(void) {
    TEST_ASSERT_EQUAL_INT(1, est_pair(8));
    TEST_ASSERT_EQUAL_INT(1, est_pair(0));
}

static void test_impair(void) {
    TEST_ASSERT_EQUAL_INT(0, est_pair(7));
}

static void test_pair_negatifs(void) {
    TEST_ASSERT_EQUAL_INT(1, est_pair(-4));
    TEST_ASSERT_EQUAL_INT(0, est_pair(-3));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_divisible);
    RUN_TEST(test_pas_divisible);
    RUN_TEST(test_divisible_par_zero_retourne_0);
    RUN_TEST(test_zero_est_divisible);
    RUN_TEST(test_divisible_negatifs);
    RUN_TEST(test_pair);
    RUN_TEST(test_impair);
    RUN_TEST(test_pair_negatifs);
    return UNITY_END();
}
