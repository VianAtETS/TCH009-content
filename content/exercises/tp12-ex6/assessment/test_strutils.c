/*
 * TP10 exercice ex6 -- tests du module strutils.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "strutils.h"

void setUp(void) {}
void tearDown(void) {}

static void test_cryptage_exemple_de_l_enonce(void) {
    char sortie[32];
    cryptage_cesar("Bonjour", 5, sortie);
    TEST_ASSERT_EQUAL_STRING("Gtsotzw", sortie);
}

static void test_cryptage_conserve_la_casse(void) {
    char sortie[32];
    cryptage_cesar("aB", 1, sortie);
    TEST_ASSERT_EQUAL_STRING("bC", sortie);
}

static void test_cryptage_repart_au_debut_apres_z(void) {
    char sortie[32];
    cryptage_cesar("yzYZ", 5, sortie);
    TEST_ASSERT_EQUAL_STRING("deDE", sortie);
}

static void test_cryptage_laisse_la_ponctuation_intacte(void) {
    char sortie[64];
    cryptage_cesar("Salut, toi ! 42", 3, sortie);
    TEST_ASSERT_EQUAL_STRING("Vdoxw, wrl ! 42", sortie);
}

static void test_decryptage_retrouve_le_message(void) {
    char sortie[32];
    decryptage_cesar("Gtsotzw", 5, sortie);
    TEST_ASSERT_EQUAL_STRING("Bonjour", sortie);
}

static void test_aller_retour_redonne_le_message_d_origine(void) {
    char crypte[64], clair[64];
    char origine[] = "Attaquez demain, general !";
    cryptage_cesar(origine, 17, crypte);
    decryptage_cesar(crypte, 17, clair);
    TEST_ASSERT_EQUAL_STRING(origine, clair);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_cryptage_exemple_de_l_enonce);
    RUN_TEST(test_cryptage_conserve_la_casse);
    RUN_TEST(test_cryptage_repart_au_debut_apres_z);
    RUN_TEST(test_cryptage_laisse_la_ponctuation_intacte);
    RUN_TEST(test_decryptage_retrouve_le_message);
    RUN_TEST(test_aller_retour_redonne_le_message_d_origine);
    return UNITY_END();
}
