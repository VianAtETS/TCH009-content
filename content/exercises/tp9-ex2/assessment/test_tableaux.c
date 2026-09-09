/*
 * TP7 exercice ex2 -- tests du module tableaux.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "tableaux.h"

void setUp(void) {}
void tearDown(void) {}

static void test_aleatoire_reste_dans_l_intervalle(void)
{
    int i, v;
    for (i = 0; i < 1000; i++)
    {
        v = nb_aleatoire(1, 6);
        TEST_ASSERT_TRUE(v >= 1 && v <= 6);
    }
}

static void test_aleatoire_atteint_les_deux_bornes(void)
{
    int i, v, vu_min = 0, vu_max = 0;
    for (i = 0; i < 2000; i++)
    {
        v = nb_aleatoire(1, 6);
        if (v == 1) vu_min = 1;
        if (v == 6) vu_max = 1;
    }
    TEST_ASSERT_TRUE(vu_min);
    TEST_ASSERT_TRUE(vu_max);
}

static void test_aleatoire_intervalle_d_une_seule_valeur(void)
{
    int i;
    for (i = 0; i < 50; i++)
        TEST_ASSERT_EQUAL_INT(7, nb_aleatoire(7, 7));
}

static void test_aleatoire_bornes_negatives(void)
{
    int i, v;
    for (i = 0; i < 500; i++)
    {
        v = nb_aleatoire(-10, -5);
        TEST_ASSERT_TRUE(v >= -10 && v <= -5);
    }
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_aleatoire_reste_dans_l_intervalle);
    RUN_TEST(test_aleatoire_atteint_les_deux_bornes);
    RUN_TEST(test_aleatoire_intervalle_d_une_seule_valeur);
    RUN_TEST(test_aleatoire_bornes_negatives);
    return UNITY_END();
}
