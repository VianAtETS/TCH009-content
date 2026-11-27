#include "unity.h"
#include "palindrome.h"

void setUp(void) {}
void tearDown(void) {}

static void test_phrase_palindrome(void) {
    const char s[] = "Engage le jeu que je le gagne";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_majuscules_et_ponctuation(void) {
    const char s[] = "A1b, B1a !";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_pas_un_palindrome(void) {
    const char s[] = "Un radar";
    TEST_ASSERT_EQUAL_INT(0, est_palindrome_phrase(s));
}

static void test_chiffre_et_lettre(void) {
    const char s[] = "0P";
    TEST_ASSERT_EQUAL_INT(0, est_palindrome_phrase(s));
}

static void test_chaine_vide(void) {
    const char s[] = "";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_que_de_la_ponctuation(void) {
    const char s[] = " ,;! ";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_accents_ignores(void) {
    const char s[] = "été";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_un_caractere(void) {
    const char s[] = "x";
    TEST_ASSERT_EQUAL_INT(1, est_palindrome_phrase(s));
}

static void test_deux_caracteres_differents(void) {
    const char s[] = "ab";
    TEST_ASSERT_EQUAL_INT(0, est_palindrome_phrase(s));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_phrase_palindrome);
    RUN_TEST(test_majuscules_et_ponctuation);
    RUN_TEST(test_pas_un_palindrome);
    RUN_TEST(test_chiffre_et_lettre);
    RUN_TEST(test_chaine_vide);
    RUN_TEST(test_que_de_la_ponctuation);
    RUN_TEST(test_accents_ignores);
    RUN_TEST(test_un_caractere);
    RUN_TEST(test_deux_caracteres_differents);
    return UNITY_END();
}
