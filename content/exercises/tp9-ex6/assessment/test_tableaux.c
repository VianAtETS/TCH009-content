/*
 * TP7 exercice ex6 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_copie_de_taille_exacte(void)
{
    int source[3] = {1, 2, 3};
    int dest[3];
    TEST_ASSERT_TRUE(copier_tableau(source, 3, dest, 3));
    TEST_ASSERT_EQUAL_INT(1, dest[0]);
    TEST_ASSERT_EQUAL_INT(3, dest[2]);
}

static void test_copie_destination_plus_grande_met_des_zeros(void)
{
    int source[2] = {4, 5};
    int dest[5] = {9, 9, 9, 9, 9};
    TEST_ASSERT_TRUE(copier_tableau(source, 2, dest, 5));
    TEST_ASSERT_EQUAL_INT(4, dest[0]);
    TEST_ASSERT_EQUAL_INT(5, dest[1]);
    TEST_ASSERT_EQUAL_INT(0, dest[2]);
    TEST_ASSERT_EQUAL_INT(0, dest[4]);
}

static void test_copie_destination_trop_petite_est_refusee(void)
{
    int source[5] = {1, 2, 3, 4, 5};
    int dest[3] = {7, 7, 7};
    TEST_ASSERT_FALSE(copier_tableau(source, 5, dest, 3));
    TEST_ASSERT_EQUAL_INT(7, dest[0]);
}

static void test_copie_de_zero_element_remplit_de_zeros(void)
{
    int source[2] = {1, 2};
    int dest[3] = {8, 8, 8};
    TEST_ASSERT_TRUE(copier_tableau(source, 0, dest, 3));
    TEST_ASSERT_EQUAL_INT(0, dest[0]);
    TEST_ASSERT_EQUAL_INT(0, dest[2]);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_copie_de_taille_exacte);
    RUN_TEST(test_copie_destination_plus_grande_met_des_zeros);
    RUN_TEST(test_copie_destination_trop_petite_est_refusee);
    RUN_TEST(test_copie_de_zero_element_remplit_de_zeros);
    return UNITY_END();
}
