#include "unity.h"
#include "motif.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(1, position_motif("ta ta tata", "ta", 3, &p));
    TEST_ASSERT_EQUAL_INT(6, p);
}

static void test_premiere_apparition(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(1, position_motif("ta ta tata", "ta", 1, &p));
    TEST_ASSERT_EQUAL_INT(0, p);
}

static void test_chevauchement(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(1, position_motif("aaaa", "aa", 3, &p));
    TEST_ASSERT_EQUAL_INT(2, p);
}

static void test_pas_assez_d_apparitions(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("aaaa", "aa", 4, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_motif_plus_long_que_la_fin(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("abcab", "abc", 2, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_motif_absent(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("capteur", "xyz", 1, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_motif_vide(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("abc", "", 1, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_k_nul(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("abc", "a", 0, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_texte_vide(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(0, position_motif("", "a", 1, &p));
    TEST_ASSERT_EQUAL_INT(-1, p);
}

static void test_motif_egal_au_texte(void) {
    int p = -1;
    TEST_ASSERT_EQUAL_INT(1, position_motif("pompe", "pompe", 1, &p));
    TEST_ASSERT_EQUAL_INT(0, p);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_premiere_apparition);
    RUN_TEST(test_chevauchement);
    RUN_TEST(test_pas_assez_d_apparitions);
    RUN_TEST(test_motif_plus_long_que_la_fin);
    RUN_TEST(test_motif_absent);
    RUN_TEST(test_motif_vide);
    RUN_TEST(test_k_nul);
    RUN_TEST(test_texte_vide);
    RUN_TEST(test_motif_egal_au_texte);
    return UNITY_END();
}
