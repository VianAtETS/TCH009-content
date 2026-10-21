/*
 * TP7 exercice ex3 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_remplir_valeurs_dans_l_intervalle(void)
{
    int t[20];
    int i;
    remplir_aleatoire(t, 20);
    for (i = 0; i < 20; i++)
        TEST_ASSERT_TRUE(t[i] >= 0 && t[i] <= 100);
}

static void test_remplir_ne_deborde_pas(void)
{
    int t[10];
    int i;
    for (i = 0; i < 10; i++)
        t[i] = -999;
    remplir_aleatoire(t, 5);
    for (i = 5; i < 10; i++)
        TEST_ASSERT_EQUAL_INT(-999, t[i]);
}

static void test_remplir_zero_element_ne_touche_a_rien(void)
{
    int t[5];
    int i;
    for (i = 0; i < 5; i++)
        t[i] = -999;
    remplir_aleatoire(t, 0);
    for (i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT(-999, t[i]);
}

static void test_remplir_nombre_negatif_ne_touche_a_rien(void)
{
    int t[5];
    int i;
    for (i = 0; i < 5; i++)
        t[i] = -999;
    remplir_aleatoire(t, -3);
    for (i = 0; i < 5; i++)
        TEST_ASSERT_EQUAL_INT(-999, t[i]);
}

static void test_remplir_taille_maximale(void)
{
    int t[40];
    int i;
    remplir_aleatoire(t, 40);
    for (i = 0; i < 40; i++)
        TEST_ASSERT_TRUE(t[i] >= 0 && t[i] <= 100);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_remplir_valeurs_dans_l_intervalle);
    RUN_TEST(test_remplir_ne_deborde_pas);
    RUN_TEST(test_remplir_zero_element_ne_touche_a_rien);
    RUN_TEST(test_remplir_nombre_negatif_ne_touche_a_rien);
    RUN_TEST(test_remplir_taille_maximale);
    return UNITY_END();
}
