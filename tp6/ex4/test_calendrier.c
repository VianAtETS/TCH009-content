/*
 * TP6 exercice 4 -- tests du module calendrier : diff_dates.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur, et sa stderr de
 * compilation n'est jamais renvoyee a l'etudiant (voir build-unity.sh).
 *
 * Les NOMS des tests, eux, sont montres quand ils echouent. Ils sont donc
 * ecrits pour l'etudiant, pas pour moi.
 *
 * Le module est cumulatif : est_bissextile, jour_mois, est_date_valide et
 * comparer_dates des exercices 1 a 3 doivent se trouver dans calendrier.c.
 */
#include "unity.h"
#include "calendrier.h"

void setUp(void) {}
void tearDown(void) {}

static void test_diff_dates_deux_fois_la_meme_date(void)
{
    TEST_ASSERT_EQUAL_INT(0, diff_dates(15, 6, 2025, 15, 6, 2025));
    TEST_ASSERT_EQUAL_INT(0, diff_dates(29, 2, 2024, 29, 2, 2024));
}

/* L'ordre des deux dates ne change jamais le resultat, ni son signe. */
static void test_diff_dates_un_jour_dans_les_deux_sens(void)
{
    TEST_ASSERT_EQUAL_INT(1, diff_dates(16, 6, 2025, 15, 6, 2025));
    TEST_ASSERT_EQUAL_INT(1, diff_dates(15, 6, 2025, 16, 6, 2025));
}

static void test_diff_dates_dans_le_meme_mois(void)
{
    TEST_ASSERT_EQUAL_INT(25, diff_dates(28, 6, 2025, 3, 6, 2025));
    TEST_ASSERT_EQUAL_INT(25, diff_dates(3, 6, 2025, 28, 6, 2025));
}

static void test_diff_dates_changement_de_mois_et_dannee(void)
{
    TEST_ASSERT_EQUAL_INT(1, diff_dates(1, 7, 2025, 30, 6, 2025));
    TEST_ASSERT_EQUAL_INT(1, diff_dates(1, 1, 2025, 31, 12, 2024));
}

/* Janvier + fevrier d'une annee ordinaire : 31 + 28. */
static void test_diff_dates_annee_non_bissextile(void)
{
    TEST_ASSERT_EQUAL_INT(59, diff_dates(1, 3, 2023, 1, 1, 2023));
    TEST_ASSERT_EQUAL_INT(59, diff_dates(1, 1, 2023, 1, 3, 2023));
}

/* Le meme intervalle, mais fevrier y compte 29 jours : 31 + 29. */
static void test_diff_dates_traverse_le_29_fevrier(void)
{
    TEST_ASSERT_EQUAL_INT(60, diff_dates(1, 3, 2024, 1, 1, 2024));
    TEST_ASSERT_EQUAL_INT(60, diff_dates(1, 1, 2024, 1, 3, 2024));
    TEST_ASSERT_EQUAL_INT(60, diff_dates(1, 3, 2000, 1, 1, 2000));
    TEST_ASSERT_EQUAL_INT(1, diff_dates(1, 3, 2024, 29, 2, 2024));
}

static void test_diff_dates_annee_complete(void)
{
    TEST_ASSERT_EQUAL_INT(366, diff_dates(1, 1, 2025, 1, 1, 2024));
    TEST_ASSERT_EQUAL_INT(365, diff_dates(1, 1, 2024, 1, 1, 2023));
}

/* 1900 n'est pas bissextile : deux annees de 365 jours, et non 731. */
static void test_diff_dates_traverse_1900_non_bissextile(void)
{
    TEST_ASSERT_EQUAL_INT(59, diff_dates(1, 3, 1900, 1, 1, 1900));
    TEST_ASSERT_EQUAL_INT(730, diff_dates(1, 1, 1901, 1, 1, 1899));
}

static void test_diff_dates_ecart_de_plusieurs_annees(void)
{
    TEST_ASSERT_EQUAL_INT(1820, diff_dates(25, 12, 2024, 1, 1, 2020));
    TEST_ASSERT_EQUAL_INT(1820, diff_dates(1, 1, 2020, 25, 12, 2024));
}

static void test_diff_dates_premiere_invalide_donne_erreur(void)
{
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(31, 4, 2025, 1, 1, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(29, 2, 1900, 1, 1, 1900));
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(15, 13, 2025, 1, 1, 2025));
}

static void test_diff_dates_seconde_invalide_donne_erreur(void)
{
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(1, 1, 2025, 29, 2, 2023));
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(1, 1, 2025, 0, 1, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, diff_dates(1, 1, 2025, 31, 11, 2025));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_diff_dates_deux_fois_la_meme_date);
    RUN_TEST(test_diff_dates_un_jour_dans_les_deux_sens);
    RUN_TEST(test_diff_dates_dans_le_meme_mois);
    RUN_TEST(test_diff_dates_changement_de_mois_et_dannee);
    RUN_TEST(test_diff_dates_annee_non_bissextile);
    RUN_TEST(test_diff_dates_traverse_le_29_fevrier);
    RUN_TEST(test_diff_dates_annee_complete);
    RUN_TEST(test_diff_dates_traverse_1900_non_bissextile);
    RUN_TEST(test_diff_dates_ecart_de_plusieurs_annees);
    RUN_TEST(test_diff_dates_premiere_invalide_donne_erreur);
    RUN_TEST(test_diff_dates_seconde_invalide_donne_erreur);
    return UNITY_END();
}
