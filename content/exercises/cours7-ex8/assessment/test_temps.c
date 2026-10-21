/*
 * Cours 7 exercice 8 -- tests du module temps.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "temps.h"
#include "temps.h"

#ifndef TEMPS_H
#error "temps.h doit etre protege par TEMPS_H"
#endif


void setUp(void) {}
void tearDown(void) {}

static void test_en_secondes(void) {
    TEST_ASSERT_EQUAL_INT(3661, en_secondes(1, 1, 1));
    TEST_ASSERT_EQUAL_INT(45296, en_secondes(12, 34, 56));
}

static void test_en_secondes_zero(void) {
    TEST_ASSERT_EQUAL_INT(0, en_secondes(0, 0, 0));
}

static void test_decomposer(void) {
    TEST_ASSERT_EQUAL_INT(12, heures(45296));
    TEST_ASSERT_EQUAL_INT(34, minutes(45296));
    TEST_ASSERT_EQUAL_INT(56, secondes(45296));
}

static void test_moins_d_une_minute(void) {
    TEST_ASSERT_EQUAL_INT(0, heures(59));
    TEST_ASSERT_EQUAL_INT(0, minutes(59));
    TEST_ASSERT_EQUAL_INT(59, secondes(59));
}

static void test_heure_pile(void) {
    TEST_ASSERT_EQUAL_INT(1, heures(3600));
    TEST_ASSERT_EQUAL_INT(0, minutes(3600));
    TEST_ASSERT_EQUAL_INT(0, secondes(3600));
}

static void test_plus_d_une_journee(void) {
    TEST_ASSERT_EQUAL_INT(27, heures(99999));
    TEST_ASSERT_EQUAL_INT(46, minutes(99999));
    TEST_ASSERT_EQUAL_INT(39, secondes(99999));
}

static void test_aller_retour(void) {
    TEST_ASSERT_EQUAL_INT(7322, en_secondes(heures(7322), minutes(7322), secondes(7322)));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_en_secondes);
    RUN_TEST(test_en_secondes_zero);
    RUN_TEST(test_decomposer);
    RUN_TEST(test_moins_d_une_minute);
    RUN_TEST(test_heure_pile);
    RUN_TEST(test_plus_d_une_journee);
    RUN_TEST(test_aller_retour);
    return UNITY_END();
}
