/*
 * TP10 -- tests de incrementer_horloge.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"


void setUp(void) {}
void tearDown(void) {}

static void test_seconde_simple(void) {
    int h = 10, m = 15, s = 30;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(10, h);
    TEST_ASSERT_EQUAL_INT(15, m);
    TEST_ASSERT_EQUAL_INT(31, s);
}

static void test_passage_de_minute(void) {
    int h = 10, m = 15, s = 59;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(10, h);
    TEST_ASSERT_EQUAL_INT(16, m);
    TEST_ASSERT_EQUAL_INT(0, s);
}

static void test_passage_d_heure(void) {
    int h = 10, m = 59, s = 59;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(11, h);
    TEST_ASSERT_EQUAL_INT(0, m);
    TEST_ASSERT_EQUAL_INT(0, s);
}

static void test_minuit(void) {
    int h = 23, m = 59, s = 59;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(0, h);
    TEST_ASSERT_EQUAL_INT(0, m);
    TEST_ASSERT_EQUAL_INT(0, s);
}

static void test_minuit_plus_une_seconde(void) {
    int h = 0, m = 0, s = 0;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(0, h);
    TEST_ASSERT_EQUAL_INT(0, m);
    TEST_ASSERT_EQUAL_INT(1, s);
}

static void test_avant_midi(void) {
    int h = 11, m = 59, s = 58;
    incrementer_horloge(&h, &m, &s);
    TEST_ASSERT_EQUAL_INT(11, h);
    TEST_ASSERT_EQUAL_INT(59, m);
    TEST_ASSERT_EQUAL_INT(59, s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_seconde_simple);
    RUN_TEST(test_passage_de_minute);
    RUN_TEST(test_passage_d_heure);
    RUN_TEST(test_minuit);
    RUN_TEST(test_minuit_plus_une_seconde);
    RUN_TEST(test_avant_midi);
    return UNITY_END();
}
