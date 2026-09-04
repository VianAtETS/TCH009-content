/*
 * TP10 exercice ex5 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_mot_de_passe_a_la_bonne_longueur(void)
{
    char mdp[32];
    int i, n;
    for (n = 1; n <= 20; n++)
    {
        generer_mot_de_passe(mdp, n);
        for (i = 0; i < n; i++)
            TEST_ASSERT_TRUE(mdp[i] != '\0');
        TEST_ASSERT_EQUAL_CHAR('\0', mdp[n]);
    }
}

static void test_mot_de_passe_n_utilise_que_des_caracteres_permis(void)
{
    char mdp[64];
    int essai, i;
    unsigned char c;
    /* Plusieurs tirages : un seul pourrait passer par chance. */
    for (essai = 0; essai < 50; essai++)
    {
        generer_mot_de_passe(mdp, 40);
        for (i = 0; i < 40; i++)
        {
            c = (unsigned char) mdp[i];
            TEST_ASSERT_TRUE((c >= 'A' && c <= 'Z')
                          || (c >= 'a' && c <= 'z')
                          || (c >= '0' && c <= '9')
                          || (c >= 33 && c <= 47));
        }
    }
}

static void test_mot_de_passe_de_longueur_nulle(void)
{
    char mdp[8];
    mdp[0] = 'X';
    generer_mot_de_passe(mdp, 0);
    TEST_ASSERT_EQUAL_CHAR('\0', mdp[0]);
}

static void test_mot_de_passe_varie_d_un_appel_a_l_autre(void)
{
    char a[33], b[33];
    int i, identiques = 0;
    /* Deux tirages de 32 caracteres identiques seraient un hasard
       de l'ordre de 1 sur 10^57 : c'est un generateur casse. */
    generer_mot_de_passe(a, 32);
    generer_mot_de_passe(b, 32);
    for (i = 0; i < 32; i++)
        if (a[i] == b[i]) identiques++;
    TEST_ASSERT_TRUE(identiques < 32);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_mot_de_passe_a_la_bonne_longueur);
    RUN_TEST(test_mot_de_passe_n_utilise_que_des_caracteres_permis);
    RUN_TEST(test_mot_de_passe_de_longueur_nulle);
    RUN_TEST(test_mot_de_passe_varie_d_un_appel_a_l_autre);
    return UNITY_END();
}
