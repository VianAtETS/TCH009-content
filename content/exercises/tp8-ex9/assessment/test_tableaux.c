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

static void test_quatre_valeurs(void) {
    int t[] = {1, 2, 3, 4};
    int attendu[] = {2, 3, 4, 1};
    decaler_gauche(t, 4);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_deux_fois(void) {
    int t[] = {7, 8, 9};
    int attendu[] = {9, 7, 8};
    decaler_gauche(t, 3);
    decaler_gauche(t, 3);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_deux_valeurs(void) {
    int t[] = {5, -5};
    int attendu[] = {-5, 5};
    decaler_gauche(t, 2);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 2);
}

static void test_un_seul_element(void) {
    int t[] = {42};
    decaler_gauche(t, 1);
    TEST_ASSERT_EQUAL_INT(42, t[0]);
}

static void test_ne_touche_que_nb_elts_cases(void) {
    int t[] = {1, 2, 3, 99};
    int attendu[] = {2, 3, 1, 99};
    decaler_gauche(t, 3);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_tableau_vide(void) {
    int t[] = {6};
    decaler_gauche(t, 0);
    TEST_ASSERT_EQUAL_INT(6, t[0]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_quatre_valeurs);
    RUN_TEST(test_deux_fois);
    RUN_TEST(test_deux_valeurs);
    RUN_TEST(test_un_seul_element);
    RUN_TEST(test_ne_touche_que_nb_elts_cases);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
