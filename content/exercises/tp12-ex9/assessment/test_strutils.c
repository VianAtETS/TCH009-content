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

static void test_mot(void) {
    TEST_ASSERT_TRUE(est_palindrome_chaine("kayak"));
}

static void test_casse_ignoree(void) {
    TEST_ASSERT_TRUE(est_palindrome_chaine("Kayak"));
}

static void test_phrase_avec_espaces(void) {
    TEST_ASSERT_TRUE(est_palindrome_chaine("Esope reste ici et se repose."));
}

static void test_ponctuation_ignoree(void) {
    TEST_ASSERT_TRUE(est_palindrome_chaine("A man, a plan, a canal: Panama!"));
}

static void test_pas_palindrome(void) {
    TEST_ASSERT_FALSE(est_palindrome_chaine("Bonjour"));
}

static void test_presque(void) {
    TEST_ASSERT_FALSE(est_palindrome_chaine("abca"));
}

static void test_sans_lettre(void) {
    TEST_ASSERT_TRUE(est_palindrome_chaine("2026 !"));
}

static void test_chaine_non_modifiee(void) {
    char s[] = "Ressasser";
    est_palindrome_chaine(s);
    TEST_ASSERT_EQUAL_STRING("Ressasser", s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_mot);
    RUN_TEST(test_casse_ignoree);
    RUN_TEST(test_phrase_avec_espaces);
    RUN_TEST(test_ponctuation_ignoree);
    RUN_TEST(test_pas_palindrome);
    RUN_TEST(test_presque);
    RUN_TEST(test_sans_lettre);
    RUN_TEST(test_chaine_non_modifiee);
    return UNITY_END();
}
