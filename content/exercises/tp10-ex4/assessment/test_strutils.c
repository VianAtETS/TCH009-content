/*
 * TP10 exercice ex4 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_concatener_qui_tient(void)
{
    char texte[20] = "bon";
    TEST_ASSERT_TRUE(str_concatener(texte, "jour", 20));
    TEST_ASSERT_EQUAL_STRING("bonjour", texte);
}

static void test_concatener_exactement_a_la_limite(void)
{
    char texte[8] = "bon";
    TEST_ASSERT_TRUE(str_concatener(texte, "jour", 8));
    TEST_ASSERT_EQUAL_STRING("bonjour", texte);
}

static void test_concatener_trop_long_est_refuse(void)
{
    char texte[6] = "bon";
    TEST_ASSERT_FALSE(str_concatener(texte, "jour", 6));
}

static void test_concatener_ne_deborde_pas(void)
{
    char tampon[16];
    int i;
    for (i = 0; i < 16; i++)
        tampon[i] = '#';
    tampon[0] = 'a'; tampon[1] = '\0';
    str_concatener(tampon, "bcdefghij", 5);
    TEST_ASSERT_EQUAL_CHAR('#', tampon[5]);
    TEST_ASSERT_EQUAL_CHAR('#', tampon[15]);
}

static void test_concatener_chaine_vide_ne_change_rien(void)
{
    char texte[10] = "salut";
    TEST_ASSERT_TRUE(str_concatener(texte, "", 10));
    TEST_ASSERT_EQUAL_STRING("salut", texte);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_concatener_qui_tient);
    RUN_TEST(test_concatener_exactement_a_la_limite);
    RUN_TEST(test_concatener_trop_long_est_refuse);
    RUN_TEST(test_concatener_ne_deborde_pas);
    RUN_TEST(test_concatener_chaine_vide_ne_change_rien);
    return UNITY_END();
}
