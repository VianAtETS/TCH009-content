#include "unity.h"
#include "compression.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    const char s[] = "aaabccdddd";
    char r[21];
    TEST_ASSERT_EQUAL_INT(8, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING("a3b1c2d4", r);
}

static void test_plage_a_deux_chiffres(void) {
    const char s[] = "xxxxxxxxxxxx";
    char r[25];
    TEST_ASSERT_EQUAL_INT(3, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING("x12", r);
}

static void test_sans_repetition(void) {
    const char s[] = "abc";
    char r[7];
    TEST_ASSERT_EQUAL_INT(6, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING("a1b1c1", r);
}

static void test_chaine_vide(void) {
    const char s[] = "";
    char r[1];
    TEST_ASSERT_EQUAL_INT(0, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_espaces_et_chiffres(void) {
    const char s[] = "  11 ";
    char r[11];
    TEST_ASSERT_EQUAL_INT(6, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING(" 212 1", r);
}

static void test_cent_cinq_caracteres(void) {
    const char s[] = "zzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzy";
    char r[213];
    TEST_ASSERT_EQUAL_INT(6, compresser(s, r));
    TEST_ASSERT_EQUAL_STRING("z105y1", r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_plage_a_deux_chiffres);
    RUN_TEST(test_sans_repetition);
    RUN_TEST(test_chaine_vide);
    RUN_TEST(test_espaces_et_chiffres);
    RUN_TEST(test_cent_cinq_caracteres);
    return UNITY_END();
}
