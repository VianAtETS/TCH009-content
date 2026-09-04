/*
 * TP5 exercice ex11 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_parfaits_jusqu_a_500(void)
{
    int r[10];
    TEST_ASSERT_EQUAL_INT(3, nombres_parfaits(500, r));
    TEST_ASSERT_EQUAL_INT(6, r[0]);
    TEST_ASSERT_EQUAL_INT(28, r[1]);
    TEST_ASSERT_EQUAL_INT(496, r[2]);
}

static void test_parfaits_jusqu_a_dix(void)
{
    int r[10];
    TEST_ASSERT_EQUAL_INT(1, nombres_parfaits(10, r));
    TEST_ASSERT_EQUAL_INT(6, r[0]);
}

static void test_aucun_parfait_sous_six(void)
{
    int r[10];
    TEST_ASSERT_EQUAL_INT(0, nombres_parfaits(5, r));
}

static void test_six_est_inclus_car_la_borne_est_large(void)
{
    int r[10];
    TEST_ASSERT_EQUAL_INT(1, nombres_parfaits(6, r));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_parfaits_jusqu_a_500);
    RUN_TEST(test_parfaits_jusqu_a_dix);
    RUN_TEST(test_aucun_parfait_sous_six);
    RUN_TEST(test_six_est_inclus_car_la_borne_est_large);
    return UNITY_END();
}
