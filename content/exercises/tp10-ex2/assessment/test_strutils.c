/*
 * TP10 exercice ex2 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_copie_qui_tient_dans_la_destination(void)
{
    char dest[20];
    TEST_ASSERT_TRUE(str_copie(dest, "bonjour", 20));
    TEST_ASSERT_EQUAL_STRING("bonjour", dest);
}

static void test_copie_exactement_a_la_limite(void)
{
    char dest[8];
    TEST_ASSERT_TRUE(str_copie(dest, "bonjour", 8));
    TEST_ASSERT_EQUAL_STRING("bonjour", dest);
}

static void test_copie_trop_longue_est_refusee(void)
{
    char dest[5];
    TEST_ASSERT_FALSE(str_copie(dest, "bonjour", 5));
}

static void test_copie_ne_deborde_pas_de_la_destination(void)
{
    char tampon[16];
    int i;
    for (i = 0; i < 16; i++)
        tampon[i] = '#';
    str_copie(tampon, "abcdefghij", 5);
    TEST_ASSERT_EQUAL_CHAR('#', tampon[5]);
    TEST_ASSERT_EQUAL_CHAR('#', tampon[15]);
}

static void test_copie_chaine_vide(void)
{
    char dest[10];
    TEST_ASSERT_TRUE(str_copie(dest, "", 10));
    TEST_ASSERT_EQUAL_STRING("", dest);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_copie_qui_tient_dans_la_destination);
    RUN_TEST(test_copie_exactement_a_la_limite);
    RUN_TEST(test_copie_trop_longue_est_refusee);
    RUN_TEST(test_copie_ne_deborde_pas_de_la_destination);
    RUN_TEST(test_copie_chaine_vide);
    return UNITY_END();
}
