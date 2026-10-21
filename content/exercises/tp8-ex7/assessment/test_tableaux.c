/*
 * TP7 exercice ex7 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_renverser_taille_paire(void) {
    int t[4] = {1, 2, 3, 4};
    renverser_tableau(t, 4);
    TEST_ASSERT_EQUAL_INT(4, t[0]);
    TEST_ASSERT_EQUAL_INT(3, t[1]);
    TEST_ASSERT_EQUAL_INT(2, t[2]);
    TEST_ASSERT_EQUAL_INT(1, t[3]);
}

static void test_renverser_taille_impaire_laisse_le_milieu(void) {
    int t[5] = {1, 2, 3, 4, 5};
    renverser_tableau(t, 5);
    TEST_ASSERT_EQUAL_INT(5, t[0]);
    TEST_ASSERT_EQUAL_INT(3, t[2]);
    TEST_ASSERT_EQUAL_INT(1, t[4]);
}

static void test_renverser_un_seul_element(void) {
    int t[1] = {42};
    renverser_tableau(t, 1);
    TEST_ASSERT_EQUAL_INT(42, t[0]);
}

static void test_renverser_ne_touche_pas_au_dela(void) {
    int t[6] = {1, 2, 3, 99, 99, 99};
    renverser_tableau(t, 3);
    TEST_ASSERT_EQUAL_INT(3, t[0]);
    TEST_ASSERT_EQUAL_INT(1, t[2]);
    TEST_ASSERT_EQUAL_INT(99, t[3]);
}

static void test_renverser_deux_fois_revient_au_depart(void) {
    int t[5] = {7, 1, 9, 3, 5};
    renverser_tableau(t, 5);
    renverser_tableau(t, 5);
    TEST_ASSERT_EQUAL_INT(7, t[0]);
    TEST_ASSERT_EQUAL_INT(9, t[2]);
    TEST_ASSERT_EQUAL_INT(5, t[4]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_renverser_taille_paire);
    RUN_TEST(test_renverser_taille_impaire_laisse_le_milieu);
    RUN_TEST(test_renverser_un_seul_element);
    RUN_TEST(test_renverser_ne_touche_pas_au_dela);
    RUN_TEST(test_renverser_deux_fois_revient_au_depart);
    return UNITY_END();
}
