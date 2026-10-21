/*
 * TP7 exercice ex4 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_occurrences_plusieurs_fois(void) {
    int t[7] = {3, 7, 3, 1, 3, 9, 3};
    TEST_ASSERT_EQUAL_INT(4, compter_occurences(t, 7, 3));
}

static void test_occurrences_element_absent(void) {
    int t[4] = {1, 2, 3, 4};
    TEST_ASSERT_EQUAL_INT(0, compter_occurences(t, 4, 99));
}

static void test_occurrences_ne_regarde_que_nb_elts_cases(void) {
    int t[6] = {5, 5, 5, 5, 5, 5};
    TEST_ASSERT_EQUAL_INT(2, compter_occurences(t, 2, 5));
}

static void test_occurrences_tableau_vide(void) {
    int t[3] = {1, 1, 1};
    TEST_ASSERT_EQUAL_INT(0, compter_occurences(t, 0, 1));
}

static void test_occurrences_valeurs_negatives(void) {
    int t[5] = {-2, 4, -2, 0, -2};
    TEST_ASSERT_EQUAL_INT(3, compter_occurences(t, 5, -2));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_occurrences_plusieurs_fois);
    RUN_TEST(test_occurrences_element_absent);
    RUN_TEST(test_occurrences_ne_regarde_que_nb_elts_cases);
    RUN_TEST(test_occurrences_tableau_vide);
    RUN_TEST(test_occurrences_valeurs_negatives);
    return UNITY_END();
}
