/*
 * Cours 7 exercice 2 -- tests des modules arithmetique et geometrie.
 *
 * Chaque en-tete est inclus deux fois et les symboles de garde sont exiges.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "arithmetique.h"
#include "geometrie.h"
#include "arithmetique.h"
#include "geometrie.h"

#ifndef ARITHMETIQUE_H
#error "arithmetique.h doit etre protege par ARITHMETIQUE_H"
#endif
#ifndef GEOMETRIE_H
#error "geometrie.h doit etre protege par GEOMETRIE_H"
#endif


void setUp(void) {}
void tearDown(void) {}

static void test_mult(void) {
    TEST_ASSERT_EQUAL_INT(42, mult(6, 7));
}

static void test_mult_negatif_et_zero(void) {
    TEST_ASSERT_EQUAL_INT(-12, mult(-3, 4));
    TEST_ASSERT_EQUAL_INT(0, mult(0, 9));
}

static void test_aire_rectangle(void) {
    TEST_ASSERT_EQUAL_INT(15, aire_rectangle(5, 3));
}

static void test_aire_carre(void) {
    TEST_ASSERT_EQUAL_INT(100, aire_rectangle(10, 10));
}

static void test_aire_largeur_nulle(void) {
    TEST_ASSERT_EQUAL_INT(0, aire_rectangle(7, 0));
}

static void test_fonctions_precedentes_toujours_la(void) {
    TEST_ASSERT_EQUAL_INT(1, est_pair(10));
    TEST_ASSERT_EQUAL_INT(1, est_divisible_par(10, 5));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_mult);
    RUN_TEST(test_mult_negatif_et_zero);
    RUN_TEST(test_aire_rectangle);
    RUN_TEST(test_aire_carre);
    RUN_TEST(test_aire_largeur_nulle);
    RUN_TEST(test_fonctions_precedentes_toujours_la);
    return UNITY_END();
}
