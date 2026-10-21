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

static void test_longueur_impaire(void) {
    char s[] = "Bonjour";
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("ruojnoB", s);
}

static void test_longueur_paire(void) {
    char s[] = "abcd";
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("dcba", s);
}

static void test_un_caractere(void) {
    char s[] = "x";
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("x", s);
}

static void test_avec_espaces(void) {
    char s[] = "TCH 009";
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("900 HCT", s);
}

static void test_chaine_vide(void) {
    char s[] = "";
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("", s);
}

static void test_deux_fois_redonne_l_original(void) {
    char s[] = "Informatique";
    inverser_chaine(s);
    inverser_chaine(s);
    TEST_ASSERT_EQUAL_STRING("Informatique", s);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_longueur_impaire);
    RUN_TEST(test_longueur_paire);
    RUN_TEST(test_un_caractere);
    RUN_TEST(test_avec_espaces);
    RUN_TEST(test_chaine_vide);
    RUN_TEST(test_deux_fois_redonne_l_original);
    return UNITY_END();
}
