#include "unity.h"
#include "texte.h"

void setUp(void) {}
void tearDown(void) {}

static void test_retirer_exemple(void) {
    char r[17];
    TEST_ASSERT_EQUAL_INT(3, retirer_motif("le relevé révèle", "le", r));
    TEST_ASSERT_EQUAL_STRING(" revé révè", r);
}

static void test_retirer_sans_recollage(void) {
    char r[5];
    TEST_ASSERT_EQUAL_INT(1, retirer_motif("aabb", "ab", r));
    TEST_ASSERT_EQUAL_STRING("ab", r);
}

static void test_retirer_apparitions_collees(void) {
    char r[5];
    TEST_ASSERT_EQUAL_INT(2, retirer_motif("aaaa", "aa", r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_retirer_motif_absent(void) {
    char r[8];
    TEST_ASSERT_EQUAL_INT(0, retirer_motif("capteur", "xyz", r));
    TEST_ASSERT_EQUAL_STRING("capteur", r);
}

static void test_retirer_motif_vide(void) {
    char r[4];
    TEST_ASSERT_EQUAL_INT(0, retirer_motif("abc", "", r));
    TEST_ASSERT_EQUAL_STRING("abc", r);
}

static void test_retirer_motif_en_fin_coupe(void) {
    char r[6];
    TEST_ASSERT_EQUAL_INT(1, retirer_motif("abcab", "abc", r));
    TEST_ASSERT_EQUAL_STRING("ab", r);
}

static void test_retirer_tout(void) {
    char r[3];
    TEST_ASSERT_EQUAL_INT(1, retirer_motif("ok", "ok", r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_entrelacer_exemple(void) {
    char r[9];
    entrelacer("abc", "12345", r);
    TEST_ASSERT_EQUAL_STRING("a5b4c321", r);
}

static void test_entrelacer_a_plus_long(void) {
    char r[9];
    entrelacer("abcdef", "12", r);
    TEST_ASSERT_EQUAL_STRING("a2b1cdef", r);
}

static void test_entrelacer_meme_longueur(void) {
    char r[7];
    entrelacer("xyz", "123", r);
    TEST_ASSERT_EQUAL_STRING("x3y2z1", r);
}

static void test_entrelacer_a_vide(void) {
    char r[4];
    entrelacer("", "123", r);
    TEST_ASSERT_EQUAL_STRING("321", r);
}

static void test_entrelacer_b_vide(void) {
    char r[4];
    entrelacer("abc", "", r);
    TEST_ASSERT_EQUAL_STRING("abc", r);
}

static void test_entrelacer_deux_vides(void) {
    char r[1];
    entrelacer("", "", r);
    TEST_ASSERT_EQUAL_STRING("", r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_retirer_exemple);
    RUN_TEST(test_retirer_sans_recollage);
    RUN_TEST(test_retirer_apparitions_collees);
    RUN_TEST(test_retirer_motif_absent);
    RUN_TEST(test_retirer_motif_vide);
    RUN_TEST(test_retirer_motif_en_fin_coupe);
    RUN_TEST(test_retirer_tout);
    RUN_TEST(test_entrelacer_exemple);
    RUN_TEST(test_entrelacer_a_plus_long);
    RUN_TEST(test_entrelacer_meme_longueur);
    RUN_TEST(test_entrelacer_a_vide);
    RUN_TEST(test_entrelacer_b_vide);
    RUN_TEST(test_entrelacer_deux_vides);
    return UNITY_END();
}
