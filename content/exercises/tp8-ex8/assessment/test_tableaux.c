/*
 * TP8 -- tests du module tableaux.
 *
 * Les tableaux ont exactement la taille annoncee : AddressSanitizer
 * arrete toute lecture hors limites.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"


void setUp(void) {}
void tearDown(void) {}

static void test_maximum_au_milieu(void) {
    int t[] = {4, 9, 2, 7};
    TEST_ASSERT_EQUAL_INT(1, indice_maximum(t, 4));
}

static void test_maximum_au_bout(void) {
    int t[] = {1, 2, 3, 10};
    TEST_ASSERT_EQUAL_INT(3, indice_maximum(t, 4));
}

static void test_premiere_occurrence(void) {
    int t[] = {5, 8, 8, 1};
    TEST_ASSERT_EQUAL_INT(1, indice_maximum(t, 4));
}

static void test_valeurs_negatives(void) {
    int t[] = {-7, -3, -9};
    TEST_ASSERT_EQUAL_INT(1, indice_maximum(t, 3));
}

static void test_un_seul_element(void) {
    int t[] = {42};
    TEST_ASSERT_EQUAL_INT(0, indice_maximum(t, 1));
}

static void test_ne_regarde_que_nb_elts_cases(void) {
    int t[] = {3, 1, 99};
    TEST_ASSERT_EQUAL_INT(0, indice_maximum(t, 2));
}

static void test_tableau_vide(void) {
    int t[] = {1};
    TEST_ASSERT_EQUAL_INT(-1, indice_maximum(t, 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_maximum_au_milieu);
    RUN_TEST(test_maximum_au_bout);
    RUN_TEST(test_premiere_occurrence);
    RUN_TEST(test_valeurs_negatives);
    RUN_TEST(test_un_seul_element);
    RUN_TEST(test_ne_regarde_que_nb_elts_cases);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
