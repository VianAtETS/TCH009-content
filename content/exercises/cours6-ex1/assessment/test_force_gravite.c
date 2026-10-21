/*
 * Cours 6 exercice 1 -- tests de force_gravite.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

double force_gravite(double masse);

void setUp(void) {}
void tearDown(void) {}

static void test_masse_10_kg(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 98.1, force_gravite(10.0));
}

static void test_masse_1_kg(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 9.81, force_gravite(1.0));
}

static void test_masse_75_5_kg(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 740.655, force_gravite(75.5));
}

static void test_masse_nulle(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 0.0, force_gravite(0.0));
}

static void test_masse_2_5_kg(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 24.525, force_gravite(2.5));
}

static void test_masse_3_kg(void) {
    TEST_ASSERT_DOUBLE_WITHIN(0.005, 29.43, force_gravite(3.0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_masse_10_kg);
    RUN_TEST(test_masse_1_kg);
    RUN_TEST(test_masse_75_5_kg);
    RUN_TEST(test_masse_nulle);
    RUN_TEST(test_masse_2_5_kg);
    RUN_TEST(test_masse_3_kg);
    return UNITY_END();
}
