/*
 * Revision intra 2, bonus Projet Euler 5 -- tests de pgcd et ppcm_1_a.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * ppcm_1_a(20) depasse INT_MAX si on calcule a * b avant de diviser par le pgcd.
 */
#include "unity.h"

int pgcd(int a, int b);
int ppcm_1_a(int n);

void setUp(void) {}
void tearDown(void) {}

static void test_pgcd_cas_simples(void) {
    TEST_ASSERT_EQUAL_INT(6, pgcd(12, 18));
    TEST_ASSERT_EQUAL_INT(6, pgcd(18, 12));
    TEST_ASSERT_EQUAL_INT(9, pgcd(9, 9));
}

static void test_pgcd_nombres_premiers_entre_eux(void) {
    TEST_ASSERT_EQUAL_INT(1, pgcd(7, 13));
    TEST_ASSERT_EQUAL_INT(1, pgcd(1, 1000));
}

static void test_pgcd_grands_nombres(void) {
    TEST_ASSERT_EQUAL_INT(2520, pgcd(232792560, 2520));
}

static void test_ppcm_petits_n(void) {
    TEST_ASSERT_EQUAL_INT(1, ppcm_1_a(1));
    TEST_ASSERT_EQUAL_INT(2, ppcm_1_a(2));
    TEST_ASSERT_EQUAL_INT(60, ppcm_1_a(6));
}

static void test_ppcm_jusqu_a_10(void) {
    TEST_ASSERT_EQUAL_INT(2520, ppcm_1_a(10));
}

static void test_ppcm_jusqu_a_15(void) {
    TEST_ASSERT_EQUAL_INT(360360, ppcm_1_a(15));
}

static void test_ppcm_jusqu_a_20_sans_depassement(void) {
    TEST_ASSERT_EQUAL_INT(232792560, ppcm_1_a(20));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_pgcd_cas_simples);
    RUN_TEST(test_pgcd_nombres_premiers_entre_eux);
    RUN_TEST(test_pgcd_grands_nombres);
    RUN_TEST(test_ppcm_petits_n);
    RUN_TEST(test_ppcm_jusqu_a_10);
    RUN_TEST(test_ppcm_jusqu_a_15);
    RUN_TEST(test_ppcm_jusqu_a_20_sans_depassement);
    return UNITY_END();
}
