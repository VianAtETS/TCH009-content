/*
 * TP9 exercice ex3 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 *
 * Les matrices sont `static` : une double[100][100] pese 80 Ko, et
 * plusieurs d'un coup sur la pile finiraient par la faire deborder.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_occurrences_valeur_presente_plusieurs_fois(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 7; m[0][1] = 3; m[0][2] = 7;
    m[1][0] = 1; m[1][1] = 7; m[1][2] = 2;
    TEST_ASSERT_EQUAL_INT(3, compter_occurences(m, 2, 3, 7));
}

static void test_occurrences_valeur_absente(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 1; m[0][1] = 2;
    TEST_ASSERT_EQUAL_INT(0, compter_occurences(m, 1, 2, 99));
}

static void test_occurrences_ignore_les_cases_hors_zone(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 5;
    m[0][4] = 5; m[9][9] = 5;
    TEST_ASSERT_EQUAL_INT(1, compter_occurences(m, 1, 1, 5));
}

static void test_occurrences_de_zero(void) {
    static int m[TAILLE_MAX][TAILLE_MAX];
    m[0][0] = 0; m[0][1] = 4;
    m[1][0] = 0; m[1][1] = 0;
    TEST_ASSERT_EQUAL_INT(3, compter_occurences(m, 2, 2, 0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_occurrences_valeur_presente_plusieurs_fois);
    RUN_TEST(test_occurrences_valeur_absente);
    RUN_TEST(test_occurrences_ignore_les_cases_hors_zone);
    RUN_TEST(test_occurrences_de_zero);
    return UNITY_END();
}
