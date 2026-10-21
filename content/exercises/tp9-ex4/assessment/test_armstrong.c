/*
 * Revision intra 2 -- tests de est_armstrong et prochain_armstrong.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : les prototypes sont donc
 * declares ici.
 */
#include "unity.h"

int est_armstrong(int n);
int prochain_armstrong(int n);

void setUp(void) {}
void tearDown(void) {}

static void test_armstrong_trois_chiffres(void) {
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(153));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(370));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(371));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(407));
}

static void test_armstrong_quatre_chiffres_et_plus(void) {
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(1634));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(9474));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(548834));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(88593477));
}

static void test_pas_armstrong(void) {
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(154));
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(9475));
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(1000000));
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(99999999));
}

static void test_dix_et_cent_ne_sont_pas_armstrong(void) {
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(10));
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(100));
}

static void test_un_seul_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(7));
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(1));
}

static void test_zero_est_armstrong(void) {
    TEST_ASSERT_EQUAL_INT(1, est_armstrong(0));
}

static void test_negatif_pas_armstrong(void) {
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(-153));
    TEST_ASSERT_EQUAL_INT(0, est_armstrong(-7));
}

static void test_prochain_apres_un_chiffre(void) {
    TEST_ASSERT_EQUAL_INT(153, prochain_armstrong(9));
    TEST_ASSERT_EQUAL_INT(5, prochain_armstrong(4));
}

static void test_prochain_strictement_plus_grand(void) {
    TEST_ASSERT_EQUAL_INT(370, prochain_armstrong(153));
    TEST_ASSERT_EQUAL_INT(371, prochain_armstrong(370));
    TEST_ASSERT_EQUAL_INT(407, prochain_armstrong(371));
}

static void test_prochain_grands_ecarts(void) {
    TEST_ASSERT_EQUAL_INT(1634, prochain_armstrong(407));
    TEST_ASSERT_EQUAL_INT(54748, prochain_armstrong(9474));
    TEST_ASSERT_EQUAL_INT(92727, prochain_armstrong(54748));
}

static void test_prochain_depuis_un_negatif(void) {
    TEST_ASSERT_EQUAL_INT(0, prochain_armstrong(-5));
    TEST_ASSERT_EQUAL_INT(1, prochain_armstrong(0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_armstrong_trois_chiffres);
    RUN_TEST(test_armstrong_quatre_chiffres_et_plus);
    RUN_TEST(test_pas_armstrong);
    RUN_TEST(test_dix_et_cent_ne_sont_pas_armstrong);
    RUN_TEST(test_un_seul_chiffre);
    RUN_TEST(test_zero_est_armstrong);
    RUN_TEST(test_negatif_pas_armstrong);
    RUN_TEST(test_prochain_apres_un_chiffre);
    RUN_TEST(test_prochain_strictement_plus_grand);
    RUN_TEST(test_prochain_grands_ecarts);
    RUN_TEST(test_prochain_depuis_un_negatif);
    return UNITY_END();
}
