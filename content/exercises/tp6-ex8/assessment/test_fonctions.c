/*
 * TP5 exercice ex8 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_arc_tan_de_zero(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, arc_tan(0.0));
}

static void test_arc_tan_d_un_demi(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.463647609001, arc_tan(0.5));
}

static void test_arc_tan_est_impair(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, -0.463647609001, arc_tan(-0.5));
}

static void test_arc_tan_de_un_tronque_au_centieme_terme(void) {
    TEST_ASSERT_DOUBLE_WITHIN(1e-6, 0.782898225890, arc_tan(1.0));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_arc_tan_de_zero);
    RUN_TEST(test_arc_tan_d_un_demi);
    RUN_TEST(test_arc_tan_est_impair);
    RUN_TEST(test_arc_tan_de_un_tronque_au_centieme_terme);
    return UNITY_END();
}
