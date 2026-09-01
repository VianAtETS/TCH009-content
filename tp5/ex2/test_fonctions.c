/*
 * TP5 exercice ex2 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_log_base_2_de_8(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 3.0, log_b(8.0, 2.0));
}

static void test_log_base_10_de_100(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 2.0, log_b(100.0, 10.0));
}

static void test_log_d_un_vaut_zero(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, log_b(1.0, 5.0));
}

static void test_log_base_2_d_un_demi_est_negatif(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -1.0, log_b(0.5, 2.0));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_log_base_2_de_8);
    RUN_TEST(test_log_base_10_de_100);
    RUN_TEST(test_log_d_un_vaut_zero);
    RUN_TEST(test_log_base_2_d_un_demi_est_negatif);
    return UNITY_END();
}
