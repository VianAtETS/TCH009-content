/*
 * TP5 exercice ex1 -- tests du module fonctions.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_zero_celcius_vaut_32_fahrenheit(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 32.0, celcius_to_fahrenheit(0.0));
}

static void test_cent_celcius_vaut_212_fahrenheit(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 212.0, celcius_to_fahrenheit(100.0));
}

static void test_moins_40_est_identique_dans_les_deux_echelles(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, -40.0, celcius_to_fahrenheit(-40.0));
}

static void test_valeur_decimale(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 98.6, celcius_to_fahrenheit(37.0));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_zero_celcius_vaut_32_fahrenheit);
    RUN_TEST(test_cent_celcius_vaut_212_fahrenheit);
    RUN_TEST(test_moins_40_est_identique_dans_les_deux_echelles);
    RUN_TEST(test_valeur_decimale);
    return UNITY_END();
}
