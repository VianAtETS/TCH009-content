/*
 * TP6 exercice 3 -- tests du module calendrier : comparer_dates.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur, et sa stderr de
 * compilation n'est jamais renvoyee a l'etudiant (voir build-unity.sh).
 *
 * Les NOMS des tests, eux, sont montres quand ils echouent. Ils sont donc
 * ecrits pour l'etudiant, pas pour moi.
 *
 * Le module est cumulatif : est_bissextile, jour_mois et est_date_valide des
 * exercices 1 et 2 doivent se trouver dans calendrier.c.
 *
 * ERREUR vaut -1, donc une date invalide ne se distingue pas d'une comparaison
 * negative par son signe : c'est le contrat de l'enonce. Les tests d'erreur
 * comparent donc a ERREUR par egalite, et les autres ne regardent que le signe.
 */
#include "unity.h"
#include "calendrier.h"

void setUp(void) {}
void tearDown(void) {}

static void test_comparer_dates_identiques_donne_zero(void) {
    TEST_ASSERT_EQUAL_INT(0, comparer_dates(15, 6, 2025, 15, 6, 2025));
    TEST_ASSERT_EQUAL_INT(0, comparer_dates(1, 1, 2000, 1, 1, 2000));
    TEST_ASSERT_EQUAL_INT(0, comparer_dates(29, 2, 2000, 29, 2, 2000));
}

static void test_comparer_dates_premiere_posterieure_dun_jour(void) {
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(16, 6, 2025, 15, 6, 2025));
}

static void test_comparer_dates_premiere_anterieure_dun_jour(void) {
    TEST_ASSERT_LESS_THAN_INT(0, comparer_dates(15, 6, 2025, 16, 6, 2025));
}

/* Le 1er juillet est apres le 30 juin, meme si 1 est plus petit que 30. */
static void test_comparer_dates_changement_de_mois(void) {
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(1, 7, 2025, 30, 6, 2025));
    TEST_ASSERT_LESS_THAN_INT(0, comparer_dates(30, 6, 2025, 1, 7, 2025));
}

/* Le 1er janvier 2025 est apres le 31 decembre 2024 : l'annee prime. */
static void test_comparer_dates_changement_dannee(void) {
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(1, 1, 2025, 31, 12, 2024));
    TEST_ASSERT_LESS_THAN_INT(0, comparer_dates(31, 12, 2024, 1, 1, 2025));
}

static void test_comparer_dates_meme_jour_annees_differentes(void) {
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(15, 6, 2025, 15, 6, 2024));
    TEST_ASSERT_LESS_THAN_INT(0, comparer_dates(15, 6, 2023, 15, 6, 2024));
}

/* Un 29 fevrier valide se compare comme n'importe quelle autre date. */
static void test_comparer_dates_29_fevrier_bissextile(void) {
    TEST_ASSERT_LESS_THAN_INT(0, comparer_dates(29, 2, 2024, 1, 3, 2024));
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(1, 3, 2024, 29, 2, 2024));
    TEST_ASSERT_GREATER_THAN_INT(0, comparer_dates(29, 2, 2024, 28, 2, 2024));
}

static void test_comparer_dates_premiere_invalide_donne_erreur(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(31, 4, 2025, 1, 1, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(29, 2, 1900, 1, 1, 2000));
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(15, 13, 2025, 1, 1, 2025));
}

static void test_comparer_dates_seconde_invalide_donne_erreur(void) {
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(1, 1, 2025, 32, 1, 2025));
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(1, 1, 2025, 29, 2, 2023));
    TEST_ASSERT_EQUAL_INT(ERREUR, comparer_dates(1, 1, 2025, 15, 0, 2025));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_comparer_dates_identiques_donne_zero);
    RUN_TEST(test_comparer_dates_premiere_posterieure_dun_jour);
    RUN_TEST(test_comparer_dates_premiere_anterieure_dun_jour);
    RUN_TEST(test_comparer_dates_changement_de_mois);
    RUN_TEST(test_comparer_dates_changement_dannee);
    RUN_TEST(test_comparer_dates_meme_jour_annees_differentes);
    RUN_TEST(test_comparer_dates_29_fevrier_bissextile);
    RUN_TEST(test_comparer_dates_premiere_invalide_donne_erreur);
    RUN_TEST(test_comparer_dates_seconde_invalide_donne_erreur);
    return UNITY_END();
}
