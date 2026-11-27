#include "unity.h"
#include "miroir.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    char s[] = "  le  code C ";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING("  el  edoc C ", s);
}

static void test_un_mot(void) {
    char s[] = "capteur";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING("ruetpac", s);
}

static void test_ponctuation_comprise(void) {
    char s[] = "Bonjour, monde!";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING(",ruojnoB !ednom", s);
}

static void test_chaine_vide(void) {
    char s[] = "";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING("", s);
}

static void test_que_des_espaces(void) {
    char s[] = "   ";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING("   ", s);
}

static void test_lettres_isolees(void) {
    char s[] = "a b c";
    inverser_chaque_mot(s);
    TEST_ASSERT_EQUAL_STRING("a b c", s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_un_mot);
    RUN_TEST(test_ponctuation_comprise);
    RUN_TEST(test_chaine_vide);
    RUN_TEST(test_que_des_espaces);
    RUN_TEST(test_lettres_isolees);
    return UNITY_END();
}
