#include "unity.h"
#include "mots.h"

void setUp(void) {}
void tearDown(void) {}

static void test_deuxieme_mot(void) {
    char p[] = "  la   pression  monte ";
    char r[21];
    TEST_ASSERT_EQUAL_INT(8, nieme_mot(p, 2, 20, r));
    TEST_ASSERT_EQUAL_STRING("pression", r);
}

static void test_premier_mot_sans_espace_devant(void) {
    char p[] = "debit nominal";
    char r[21];
    TEST_ASSERT_EQUAL_INT(5, nieme_mot(p, 1, 20, r));
    TEST_ASSERT_EQUAL_STRING("debit", r);
}

static void test_dernier_mot_sans_espace_apres(void) {
    char p[] = "debit nominal";
    char r[21];
    TEST_ASSERT_EQUAL_INT(7, nieme_mot(p, 2, 20, r));
    TEST_ASSERT_EQUAL_STRING("nominal", r);
}

static void test_mot_tronque(void) {
    char p[] = "  la   pression  monte ";
    char r[4];
    TEST_ASSERT_EQUAL_INT(8, nieme_mot(p, 2, 3, r));
    TEST_ASSERT_EQUAL_STRING("pre", r);
}

static void test_taille_max_nulle(void) {
    char p[] = "  la   pression  monte ";
    char r[1];
    TEST_ASSERT_EQUAL_INT(5, nieme_mot(p, 3, 0, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_mot_inexistant(void) {
    char p[] = "  la   pression  monte ";
    char r[21] = "reste";
    TEST_ASSERT_EQUAL_INT(0, nieme_mot(p, 4, 20, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_rang_nul_ou_negatif(void) {
    char p[] = "un deux";
    char r[21] = "reste";
    TEST_ASSERT_EQUAL_INT(0, nieme_mot(p, 0, 20, r));
    TEST_ASSERT_EQUAL_STRING("", r);
    TEST_ASSERT_EQUAL_INT(0, nieme_mot(p, -2, 20, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_chaine_vide_ou_que_des_espaces(void) {
    char vide[] = "";
    char blancs[] = "     ";
    char r[21] = "reste";
    TEST_ASSERT_EQUAL_INT(0, nieme_mot(vide, 1, 20, r));
    TEST_ASSERT_EQUAL_STRING("", r);
    TEST_ASSERT_EQUAL_INT(0, nieme_mot(blancs, 1, 20, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

static void test_mot_d_une_lettre_en_fin(void) {
    char p[] = "x y z";
    char r[2];
    TEST_ASSERT_EQUAL_INT(1, nieme_mot(p, 3, 1, r));
    TEST_ASSERT_EQUAL_STRING("z", r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_deuxieme_mot);
    RUN_TEST(test_premier_mot_sans_espace_devant);
    RUN_TEST(test_dernier_mot_sans_espace_apres);
    RUN_TEST(test_mot_tronque);
    RUN_TEST(test_taille_max_nulle);
    RUN_TEST(test_mot_inexistant);
    RUN_TEST(test_rang_nul_ou_negatif);
    RUN_TEST(test_chaine_vide_ou_que_des_espaces);
    RUN_TEST(test_mot_d_une_lettre_en_fin);
    return UNITY_END();
}
