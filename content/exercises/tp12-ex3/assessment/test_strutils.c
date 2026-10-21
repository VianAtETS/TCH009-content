/*
 * TP10 exercice ex3 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_comparer_chaines_identiques_donne_zero(void) {
    TEST_ASSERT_EQUAL_INT(0, str_comparer("bonjour", "bonjour"));
}

static void test_comparer_premiere_avant_seconde_donne_negatif(void) {
    TEST_ASSERT_TRUE(str_comparer("abc", "abd") < 0);
}

static void test_comparer_premiere_apres_seconde_donne_positif(void) {
    TEST_ASSERT_TRUE(str_comparer("abd", "abc") > 0);
}

static void test_comparer_prefixe_est_avant(void) {
    TEST_ASSERT_TRUE(str_comparer("abc", "abcdef") < 0);
    TEST_ASSERT_TRUE(str_comparer("abcdef", "abc") > 0);
}

static void test_comparer_chaines_vides(void) {
    TEST_ASSERT_EQUAL_INT(0, str_comparer("", ""));
    TEST_ASSERT_TRUE(str_comparer("", "a") < 0);
}

static void test_comparer_majuscules_avant_minuscules(void) {
    TEST_ASSERT_TRUE(str_comparer("A", "a") < 0);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_comparer_chaines_identiques_donne_zero);
    RUN_TEST(test_comparer_premiere_avant_seconde_donne_negatif);
    RUN_TEST(test_comparer_premiere_apres_seconde_donne_positif);
    RUN_TEST(test_comparer_prefixe_est_avant);
    RUN_TEST(test_comparer_chaines_vides);
    RUN_TEST(test_comparer_majuscules_avant_minuscules);
    return UNITY_END();
}
