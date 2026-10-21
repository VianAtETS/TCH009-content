/*
 * Revision intra 2 -- tests de repartir.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * compte est rempli de 99 avant chaque appel, comme a l'examen, et les mesures sont
 * choisies loin des frontieres de classe pour ne pas dependre de l'arrondi.
 */
#include "unity.h"

int repartir(double mesures[], int n, double min, double max, int nb_classes, int compte[]);

#define CASES 20

void setUp(void) {}
void tearDown(void) {}

static void remplir_99(int compte[]) {
    for (int i = 0; i < CASES; i++)
        compte[i] = 99;
}

static void test_largeur_non_entiere_et_min_non_nul(void) {
    double m[] = {10, 12.5, 14.9, 17.5, 20, 9.9, 20.1, 11};
    int compte[CASES];
    int attendu[] = {2, 2, 0, 2};
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(2, repartir(m, 8, 10.0, 20.0, 4, compte));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, compte, 4);
}

static void test_min_negatif(void) {
    double m[] = {-1, -0.4, 0, 0.3, 0.34, 1, -1.5};
    int compte[CASES];
    int attendu[] = {2, 2, 2};
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(1, repartir(m, 7, -1.0, 1.0, 3, compte));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, compte, 3);
}

static void test_max_va_dans_la_derniere_classe(void) {
    double m[] = {12.5, 12.5, 2.5, 2.49};
    int compte[CASES];
    int attendu[] = {1, 1, 0, 0, 2};
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(0, repartir(m, 4, 0.0, 12.5, 5, compte));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, compte, 5);
}

static void test_une_seule_classe(void) {
    double m[] = {0, 50, 100, 100.5, -0.5};
    int compte[CASES];
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(2, repartir(m, 5, 0.0, 100.0, 1, compte));
    TEST_ASSERT_EQUAL_INT(3, compte[0]);
}

static void test_aucune_mesure_initialise_compte(void) {
    double m[] = {1.0};
    int compte[CASES];
    int attendu[] = {0, 0, 0, 0, 0};
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(0, repartir(m, 0, 0.0, 10.0, 5, compte));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, compte, 5);
}

static void test_toutes_les_mesures_hors_intervalle(void) {
    double m[] = {-3.0, 42.0, 10.01};
    int compte[CASES];
    int attendu[] = {0, 0};
    remplir_99(compte);
    TEST_ASSERT_EQUAL_INT(3, repartir(m, 3, 0.0, 10.0, 2, compte));
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, compte, 2);
}

static void test_n_ecrit_pas_apres_nb_classes(void) {
    double m[] = {10, 12.5, 14.9, 17.5, 20, 9.9, 20.1, 11};
    int compte[CASES];
    remplir_99(compte);
    repartir(m, 8, 10.0, 20.0, 4, compte);
    TEST_ASSERT_EQUAL_INT(99, compte[4]);
    TEST_ASSERT_EQUAL_INT(99, compte[5]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_largeur_non_entiere_et_min_non_nul);
    RUN_TEST(test_min_negatif);
    RUN_TEST(test_max_va_dans_la_derniere_classe);
    RUN_TEST(test_une_seule_classe);
    RUN_TEST(test_aucune_mesure_initialise_compte);
    RUN_TEST(test_toutes_les_mesures_hors_intervalle);
    RUN_TEST(test_n_ecrit_pas_apres_nb_classes);
    return UNITY_END();
}
