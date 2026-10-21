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

static void test_plusieurs_occurrences(void) {
    int t[] = {3, 1, 3, 3, 5, 3};
    int attendu[] = {1, 5};
    TEST_ASSERT_EQUAL_INT(2, supprimer_valeur(t, 6, 3));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 2);
}

static void test_valeur_absente(void) {
    int t[] = {4, 5, 6};
    int attendu[] = {4, 5, 6};
    TEST_ASSERT_EQUAL_INT(3, supprimer_valeur(t, 3, 9));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_ordre_conserve(void) {
    int t[] = {9, 0, 8, 0, 7};
    int attendu[] = {9, 8, 7};
    TEST_ASSERT_EQUAL_INT(3, supprimer_valeur(t, 5, 0));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_tout_supprimer(void) {
    int t[] = {2, 2, 2};
    TEST_ASSERT_EQUAL_INT(0, supprimer_valeur(t, 3, 2));
}

static void test_ne_regarde_que_nb_elts_cases(void) {
    int t[] = {1, 5, 5};
    TEST_ASSERT_EQUAL_INT(2, supprimer_valeur(t, 2, 9));
}

static void test_tableau_vide(void) {
    int t[] = {1};
    TEST_ASSERT_EQUAL_INT(0, supprimer_valeur(t, 0, 1));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_plusieurs_occurrences);
    RUN_TEST(test_valeur_absente);
    RUN_TEST(test_ordre_conserve);
    RUN_TEST(test_tout_supprimer);
    RUN_TEST(test_ne_regarde_que_nb_elts_cases);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
