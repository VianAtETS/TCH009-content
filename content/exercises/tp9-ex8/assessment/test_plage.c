/*
 * Revision intra 2 -- tests de compter_dans_plage.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * L'etudiant ne remet qu'un submission.c, sans en-tete : le prototype est donc
 * declare ici.
 */
#include "unity.h"

int compter_dans_plage(int tableau[], int taille, int a, int b);

void setUp(void) {}
void tearDown(void) {}

static void test_bornes_incluses(void) {
    int t[] = {3, -1, 7, 10, 5, 5};
    TEST_ASSERT_EQUAL_INT(4, compter_dans_plage(t, 6, 3, 7));
}

static void test_bornes_inversees(void) {
    int t[] = {3, -1, 7, 10, 5, 5};
    TEST_ASSERT_EQUAL_INT(4, compter_dans_plage(t, 6, 7, 3));
}

static void test_plage_d_une_seule_valeur(void) {
    int t[] = {3, -1, 7, 10, 5, 5};
    TEST_ASSERT_EQUAL_INT(2, compter_dans_plage(t, 6, 5, 5));
}

static void test_aucune_valeur_dans_la_plage(void) {
    int t[] = {1, 2, 3};
    TEST_ASSERT_EQUAL_INT(0, compter_dans_plage(t, 3, 8, 9));
}

static void test_plage_negative_inversee(void) {
    int t[] = {-5, -6, 0, 1, -1};
    TEST_ASSERT_EQUAL_INT(3, compter_dans_plage(t, 5, 0, -5));
}

static void test_tout_dans_la_plage(void) {
    int t[] = {4, 4, 4, 4};
    TEST_ASSERT_EQUAL_INT(4, compter_dans_plage(t, 4, -100, 100));
}

static void test_ne_regarde_que_taille_cases(void) {
    int t[] = {5, 5, 5, 5, 5};
    TEST_ASSERT_EQUAL_INT(2, compter_dans_plage(t, 2, 0, 9));
}

static void test_tableau_vide(void) {
    int t[] = {1};
    TEST_ASSERT_EQUAL_INT(0, compter_dans_plage(t, 0, 0, 9));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_bornes_incluses);
    RUN_TEST(test_bornes_inversees);
    RUN_TEST(test_plage_d_une_seule_valeur);
    RUN_TEST(test_aucune_valeur_dans_la_plage);
    RUN_TEST(test_plage_negative_inversee);
    RUN_TEST(test_tout_dans_la_plage);
    RUN_TEST(test_ne_regarde_que_taille_cases);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
