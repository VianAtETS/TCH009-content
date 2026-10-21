/*
 * TP12 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"


void setUp(void) {}
void tearDown(void) {}

static void test_mot_simple(void) {
    TEST_ASSERT_EQUAL_INT(3, compter_voyelles("Bonjour"));
}

static void test_majuscules(void) {
    TEST_ASSERT_EQUAL_INT(5, compter_voyelles("AEIOU"));
}

static void test_y_est_une_voyelle(void) {
    TEST_ASSERT_EQUAL_INT(4, compter_voyelles("Yoyo"));
}

static void test_phrase(void) {
    TEST_ASSERT_EQUAL_INT(10, compter_voyelles("Le C est un langage, pas un serpent."));
}

static void test_aucune_voyelle(void) {
    TEST_ASSERT_EQUAL_INT(0, compter_voyelles("Brr, 42 !"));
}

static void test_chaine_vide(void) {
    TEST_ASSERT_EQUAL_INT(0, compter_voyelles(""));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_mot_simple);
    RUN_TEST(test_majuscules);
    RUN_TEST(test_y_est_une_voyelle);
    RUN_TEST(test_phrase);
    RUN_TEST(test_aucune_voyelle);
    RUN_TEST(test_chaine_vide);
    return UNITY_END();
}
