#include "unity.h"
#include "analyse.h"

void setUp(void) {}
void tearDown(void) {}

static void test_negatif_entoure_d_espaces(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(1, analyser_entier("  -42 ", &v));
    TEST_ASSERT_EQUAL_INT(-42, v);
}

static void test_plus_et_zeros_de_tete(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(1, analyser_entier("+007", &v));
    TEST_ASSERT_EQUAL_INT(7, v);
}

static void test_zero(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(1, analyser_entier("0", &v));
    TEST_ASSERT_EQUAL_INT(0, v);
}

static void test_neuf_chiffres(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(1, analyser_entier("-999999999", &v));
    TEST_ASSERT_EQUAL_INT(-999999999, v);
}

static void test_zeros_de_tete_comptent(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(1, analyser_entier("000000012", &v));
    TEST_ASSERT_EQUAL_INT(12, v);
}

static void test_lettre_apres_les_chiffres(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("12a", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("a12", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

static void test_signe_detache(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("- 3", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("+ 3", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

static void test_deux_nombres(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("3 4", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

static void test_vide_ou_espaces(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("    ", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

static void test_signe_seul(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("+", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("-", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("+-1", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

static void test_dix_chiffres(void) {
    int v = 99;
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("1234567890", &v));
    TEST_ASSERT_EQUAL_INT(0, analyser_entier("0000000001", &v));
    TEST_ASSERT_EQUAL_INT(99, v);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_negatif_entoure_d_espaces);
    RUN_TEST(test_plus_et_zeros_de_tete);
    RUN_TEST(test_zero);
    RUN_TEST(test_neuf_chiffres);
    RUN_TEST(test_zeros_de_tete_comptent);
    RUN_TEST(test_lettre_apres_les_chiffres);
    RUN_TEST(test_signe_detache);
    RUN_TEST(test_deux_nombres);
    RUN_TEST(test_vide_ou_espaces);
    RUN_TEST(test_signe_seul);
    RUN_TEST(test_dix_chiffres);
    return UNITY_END();
}
