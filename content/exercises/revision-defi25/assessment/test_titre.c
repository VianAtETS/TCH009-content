#include "unity.h"
#include "titre.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    char s[] = "le PONT de QUÉBEC";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("Le Pont De QuÉbec", s);
}

static void test_trait_d_union_et_chiffre(void) {
    char s[] = "jean-PAUL a 3D";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("Jean-paul A 3d", s);
}

static void test_premiere_lettre_accentuee(void) {
    char s[] = "ÉCOLE";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("École", s);
}

static void test_espaces_multiples(void) {
    char s[] = "  gRAND   froid ";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("  Grand   Froid ", s);
}

static void test_deja_en_titre(void) {
    char s[] = "Ok Tout Va";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("Ok Tout Va", s);
}

static void test_chaine_vide(void) {
    char s[] = "";
    mettre_en_titre(s);
    TEST_ASSERT_EQUAL_STRING("", s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_trait_d_union_et_chiffre);
    RUN_TEST(test_premiere_lettre_accentuee);
    RUN_TEST(test_espaces_multiples);
    RUN_TEST(test_deja_en_titre);
    RUN_TEST(test_chaine_vide);
    return UNITY_END();
}
