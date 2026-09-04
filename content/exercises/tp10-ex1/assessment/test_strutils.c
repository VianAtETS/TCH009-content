/*
 * TP10 exercice ex1 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_taille_chaine_ordinaire(void)
{
    TEST_ASSERT_EQUAL_INT(7, str_taille("bonjour"));
}

static void test_taille_chaine_vide(void)
{
    TEST_ASSERT_EQUAL_INT(0, str_taille(""));
}

static void test_taille_un_seul_caractere(void)
{
    TEST_ASSERT_EQUAL_INT(1, str_taille("a"));
}

static void test_taille_avec_espaces_et_ponctuation(void)
{
    TEST_ASSERT_EQUAL_INT(13, str_taille("Salut, monde!"));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_taille_chaine_ordinaire);
    RUN_TEST(test_taille_chaine_vide);
    RUN_TEST(test_taille_un_seul_caractere);
    RUN_TEST(test_taille_avec_espaces_et_ponctuation);
    return UNITY_END();
}
