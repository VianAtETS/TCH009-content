/*
 * TP6 exercice 2 -- tests du module calendrier : jour_mois et est_date_valide.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur, et sa stderr de
 * compilation n'est jamais renvoyee a l'etudiant (voir build-unity.sh).
 *
 * Les NOMS des tests, eux, sont montres quand ils echouent. Ils sont donc
 * ecrits pour l'etudiant, pas pour moi.
 *
 * Le module est cumulatif : est_bissextile de l'exercice 1 doit se trouver
 * dans calendrier.c, sinon fevrier ne peut pas etre juste.
 */
#include "unity.h"
#include "calendrier.h"

void setUp(void) {}
void tearDown(void) {}

/* --------------------------------------------------------------- jour_mois */

static void test_jour_mois_mois_de_31_jours(void)
{
    TEST_ASSERT_EQUAL_INT(31, jour_mois(1, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(3, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(5, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(7, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(8, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(10, 2025));
    TEST_ASSERT_EQUAL_INT(31, jour_mois(12, 2025));
}

/* Juillet et aout font 31 jours tous les deux : pas d'alternance a cet endroit. */
static void test_jour_mois_mois_de_30_jours(void)
{
    TEST_ASSERT_EQUAL_INT(30, jour_mois(4, 2025));
    TEST_ASSERT_EQUAL_INT(30, jour_mois(6, 2025));
    TEST_ASSERT_EQUAL_INT(30, jour_mois(9, 2025));
    TEST_ASSERT_EQUAL_INT(30, jour_mois(11, 2025));
}

static void test_jour_mois_fevrier_annee_bissextile(void)
{
    TEST_ASSERT_EQUAL_INT(29, jour_mois(2, 2000));
    TEST_ASSERT_EQUAL_INT(29, jour_mois(2, 2024));
}

/* 1900 est divisible par 100 sans l'etre par 400 : fevrier y fait 28 jours. */
static void test_jour_mois_fevrier_annee_non_bissextile(void)
{
    TEST_ASSERT_EQUAL_INT(28, jour_mois(2, 2023));
    TEST_ASSERT_EQUAL_INT(28, jour_mois(2, 1900));
    TEST_ASSERT_EQUAL_INT(28, jour_mois(2, 2100));
}

static void test_jour_mois_mois_invalide_retourne_erreur(void)
{
    TEST_ASSERT_EQUAL_INT(ERREUR, jour_mois(0, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, jour_mois(13, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, jour_mois(-3, 2025));
}

/* ---------------------------------------------------------- est_date_valide */

static void test_date_valide_ordinaire(void)
{
    TEST_ASSERT_TRUE(est_date_valide(1, 1, 2025));
    TEST_ASSERT_TRUE(est_date_valide(15, 6, 2025));
    TEST_ASSERT_TRUE(est_date_valide(31, 12, 2025));
}

static void test_date_valide_29_fevrier_annee_bissextile(void)
{
    TEST_ASSERT_TRUE(est_date_valide(29, 2, 2000));
    TEST_ASSERT_TRUE(est_date_valide(29, 2, 2024));
}

static void test_date_invalide_29_fevrier_annee_non_bissextile(void)
{
    TEST_ASSERT_FALSE(est_date_valide(29, 2, 1900));
    TEST_ASSERT_FALSE(est_date_valide(29, 2, 2023));
}

/* Le 30 fevrier n'existe dans aucune annee, meme bissextile. */
static void test_date_invalide_30_fevrier(void)
{
    TEST_ASSERT_FALSE(est_date_valide(30, 2, 2024));
    TEST_ASSERT_FALSE(est_date_valide(30, 2, 2025));
}

static void test_date_invalide_31_dans_un_mois_de_30_jours(void)
{
    TEST_ASSERT_FALSE(est_date_valide(31, 4, 2025));
    TEST_ASSERT_FALSE(est_date_valide(31, 6, 2025));
    TEST_ASSERT_FALSE(est_date_valide(31, 9, 2025));
    TEST_ASSERT_FALSE(est_date_valide(31, 11, 2025));
}

static void test_date_invalide_mois_hors_intervalle(void)
{
    TEST_ASSERT_FALSE(est_date_valide(15, 0, 2025));
    TEST_ASSERT_FALSE(est_date_valide(15, 13, 2025));
    TEST_ASSERT_FALSE(est_date_valide(15, -1, 2025));
}

static void test_date_invalide_jour_hors_intervalle(void)
{
    TEST_ASSERT_FALSE(est_date_valide(0, 1, 2025));
    TEST_ASSERT_FALSE(est_date_valide(32, 1, 2025));
    TEST_ASSERT_FALSE(est_date_valide(-5, 3, 2025));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_jour_mois_mois_de_31_jours);
    RUN_TEST(test_jour_mois_mois_de_30_jours);
    RUN_TEST(test_jour_mois_fevrier_annee_bissextile);
    RUN_TEST(test_jour_mois_fevrier_annee_non_bissextile);
    RUN_TEST(test_jour_mois_mois_invalide_retourne_erreur);
    RUN_TEST(test_date_valide_ordinaire);
    RUN_TEST(test_date_valide_29_fevrier_annee_bissextile);
    RUN_TEST(test_date_invalide_29_fevrier_annee_non_bissextile);
    RUN_TEST(test_date_invalide_30_fevrier);
    RUN_TEST(test_date_invalide_31_dans_un_mois_de_30_jours);
    RUN_TEST(test_date_invalide_mois_hors_intervalle);
    RUN_TEST(test_date_invalide_jour_hors_intervalle);
    return UNITY_END();
}
