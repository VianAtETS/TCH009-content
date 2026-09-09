/*
 * TP6 exercice 1 -- tests du module calendrier.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur, et sa stderr de
 * compilation n'est jamais renvoyee a l'etudiant (voir build-unity.sh).
 *
 * Les NOMS des tests, eux, sont montres quand ils echouent. Ils sont donc
 * ecrits pour l'etudiant, pas pour moi.
 */
#include "unity.h"
#include "calendrier.h"

void setUp(void) {}
void tearDown(void) {}

static void test_constantes_vrai_faux_erreur(void)
{
    TEST_ASSERT_EQUAL_INT(1, VRAI);
    TEST_ASSERT_EQUAL_INT(0, FAUX);
    TEST_ASSERT_EQUAL_INT(-1, ERREUR);
}

static void test_annee_divisible_par_400(void)
{
    TEST_ASSERT_TRUE(est_bissextile(2000));
    TEST_ASSERT_TRUE(est_bissextile(1600));
}

static void test_annee_divisible_par_4_mais_pas_100(void)
{
    TEST_ASSERT_TRUE(est_bissextile(2004));
    TEST_ASSERT_TRUE(est_bissextile(2024));
}

/* Le piege de l'exercice : divisible par 100 sans l'etre par 400. */
static void test_annee_divisible_par_100_seulement(void)
{
    TEST_ASSERT_FALSE(est_bissextile(1900));
    TEST_ASSERT_FALSE(est_bissextile(2100));
}

static void test_annee_ordinaire(void)
{
    TEST_ASSERT_FALSE(est_bissextile(2023));
    TEST_ASSERT_FALSE(est_bissextile(2025));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_constantes_vrai_faux_erreur);
    RUN_TEST(test_annee_divisible_par_400);
    RUN_TEST(test_annee_divisible_par_4_mais_pas_100);
    RUN_TEST(test_annee_divisible_par_100_seulement);
    RUN_TEST(test_annee_ordinaire);
    return UNITY_END();
}
