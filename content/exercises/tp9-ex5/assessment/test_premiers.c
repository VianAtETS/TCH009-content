/*
 * Revision intra 2 -- tests du module premiers.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'en-tete est inclus deux fois et le symbole de garde est exige : sans lui, les tests
 * ne compilent pas (l'etudiant voit une erreur d'edition des liens, jamais ce fichier).
 */
#include "unity.h"
#include "premiers.h"
#include "premiers.h"

#ifndef PREMIERS_H
#error "premiers.h doit etre protege par #ifndef PREMIERS_H / #define PREMIERS_H / #endif"
#endif

void setUp(void) {}
void tearDown(void) {}

static void test_est_premier_petits(void) {
    TEST_ASSERT_EQUAL_INT(1, est_premier(2));
    TEST_ASSERT_EQUAL_INT(1, est_premier(3));
    TEST_ASSERT_EQUAL_INT(0, est_premier(4));
    TEST_ASSERT_EQUAL_INT(1, est_premier(5));
    TEST_ASSERT_EQUAL_INT(0, est_premier(9));
}

static void test_est_premier_grands(void) {
    TEST_ASSERT_EQUAL_INT(1, est_premier(97));
    TEST_ASSERT_EQUAL_INT(0, est_premier(91));
    TEST_ASSERT_EQUAL_INT(1, est_premier(7919));
    TEST_ASSERT_EQUAL_INT(0, est_premier(7917));
}

static void test_carre_d_un_premier_pas_premier(void) {
    TEST_ASSERT_EQUAL_INT(0, est_premier(49));
    TEST_ASSERT_EQUAL_INT(0, est_premier(121));
    TEST_ASSERT_EQUAL_INT(0, est_premier(10201));
}

static void test_zero_un_et_negatifs_pas_premiers(void) {
    TEST_ASSERT_EQUAL_INT(0, est_premier(0));
    TEST_ASSERT_EQUAL_INT(0, est_premier(1));
    TEST_ASSERT_EQUAL_INT(0, est_premier(-7));
}

static void test_premier_suivant(void) {
    TEST_ASSERT_EQUAL_INT(17, premier_suivant(13));
    TEST_ASSERT_EQUAL_INT(17, premier_suivant(14));
    TEST_ASSERT_EQUAL_INT(127, premier_suivant(113));
}

static void test_premier_suivant_petits_et_negatifs(void) {
    TEST_ASSERT_EQUAL_INT(2, premier_suivant(0));
    TEST_ASSERT_EQUAL_INT(3, premier_suivant(2));
    TEST_ASSERT_EQUAL_INT(2, premier_suivant(-10));
}

static void test_compter_premiers(void) {
    TEST_ASSERT_EQUAL_INT(6, compter_premiers(10, 30));
    TEST_ASSERT_EQUAL_INT(25, compter_premiers(1, 100));
}

static void test_compter_bornes_incluses(void) {
    TEST_ASSERT_EQUAL_INT(2, compter_premiers(11, 13));
    TEST_ASSERT_EQUAL_INT(1, compter_premiers(7, 7));
    TEST_ASSERT_EQUAL_INT(0, compter_premiers(8, 10));
}

static void test_compter_intervalle_inverse(void) {
    TEST_ASSERT_EQUAL_INT(0, compter_premiers(30, 10));
}

static void test_compter_avec_negatifs(void) {
    TEST_ASSERT_EQUAL_INT(4, compter_premiers(-20, 10));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_est_premier_petits);
    RUN_TEST(test_est_premier_grands);
    RUN_TEST(test_carre_d_un_premier_pas_premier);
    RUN_TEST(test_zero_un_et_negatifs_pas_premiers);
    RUN_TEST(test_premier_suivant);
    RUN_TEST(test_premier_suivant_petits_et_negatifs);
    RUN_TEST(test_compter_premiers);
    RUN_TEST(test_compter_bornes_incluses);
    RUN_TEST(test_compter_intervalle_inverse);
    RUN_TEST(test_compter_avec_negatifs);
    return UNITY_END();
}
