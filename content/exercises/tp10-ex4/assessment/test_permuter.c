/*
 * TP8 exercice 4 -- tests de la fonction permuter (module fonctions).
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur, et sa stderr de
 * compilation n'est jamais renvoyee a l'etudiant (voir build-unity.sh).
 *
 * Les NOMS des tests, eux, sont montres quand ils echouent. Ils sont donc
 * ecrits pour l'etudiant, pas pour moi.
 *
 * CE QUI EST REELLEMENT VERIFIE ICI, C'EST LE PASSAGE PAR REFERENCE. Chaque
 * test lit les variables DE L'APPELANT apres le retour de permuter : une
 * fonction qui echangerait deux copies locales -- l'erreur que l'exercice
 * existe pour faire commettre -- les laisserait inchangees et echouerait
 * partout.
 */
#include "unity.h"
#include "fonctions.h"

void setUp(void) {}
void tearDown(void) {}

static void test_permuter_echange_les_deux_valeurs(void) {
    int a = 12;
    int b = 34;

    permuter(&a, &b);

    TEST_ASSERT_EQUAL_INT(34, a);
    TEST_ASSERT_EQUAL_INT(12, b);
}

/* Deux variables distinctes qui portent la meme valeur : rien ne doit
   bouger, et surtout rien ne doit etre perdu. */
static void test_permuter_valeurs_identiques(void) {
    int a = 42;
    int b = 42;

    permuter(&a, &b);

    TEST_ASSERT_EQUAL_INT(42, a);
    TEST_ASSERT_EQUAL_INT(42, b);
}

static void test_permuter_valeurs_negatives(void) {
    int a = -5;
    int b = 8;
    int c = -3;
    int d = -9;

    permuter(&a, &b);
    TEST_ASSERT_EQUAL_INT(8, a);
    TEST_ASSERT_EQUAL_INT(-5, b);

    permuter(&c, &d);
    TEST_ASSERT_EQUAL_INT(-9, c);
    TEST_ASSERT_EQUAL_INT(-3, d);
}

static void test_permuter_avec_zero(void) {
    int a = 0;
    int b = 15;

    permuter(&a, &b);

    TEST_ASSERT_EQUAL_INT(15, a);
    TEST_ASSERT_EQUAL_INT(0, b);
}

/* Permuter deux fois de suite ramene chaque variable a sa valeur de depart. */
static void test_permuter_deux_fois_revient_au_depart(void) {
    int a = 7;
    int b = 91;

    permuter(&a, &b);
    permuter(&a, &b);

    TEST_ASSERT_EQUAL_INT(7, a);
    TEST_ASSERT_EQUAL_INT(91, b);
}

/* permuter recoit des ADRESSES, et deux cases d'un tableau en sont. Les
   cases voisines, elles, ne doivent pas bouger. */
static void test_permuter_deux_cases_d_un_tableau(void) {
    int tableau[5] = {10, 20, 30, 40, 50};

    permuter(&tableau[1], &tableau[3]);

    TEST_ASSERT_EQUAL_INT(10, tableau[0]);
    TEST_ASSERT_EQUAL_INT(40, tableau[1]);
    TEST_ASSERT_EQUAL_INT(30, tableau[2]);
    TEST_ASSERT_EQUAL_INT(20, tableau[3]);
    TEST_ASSERT_EQUAL_INT(50, tableau[4]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_permuter_echange_les_deux_valeurs);
    RUN_TEST(test_permuter_valeurs_identiques);
    RUN_TEST(test_permuter_valeurs_negatives);
    RUN_TEST(test_permuter_avec_zero);
    RUN_TEST(test_permuter_deux_fois_revient_au_depart);
    RUN_TEST(test_permuter_deux_cases_d_un_tableau);
    return UNITY_END();
}
