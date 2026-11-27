#include "unity.h"
#include "insertion.h"

void setUp(void) {}
void tearDown(void) {}

static void test_apres_les_egales(void) {
    int t[6] = {2, 5, 5, 9};
    int n = 4;
    TEST_ASSERT_EQUAL_INT(3, inserer_trie(t, &n, 6, 5));
    TEST_ASSERT_EQUAL_INT(5, n);
    const int attendu[] = {2, 5, 5, 5, 9};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 5);
}

static void test_au_debut(void) {
    int t[4] = {2, 5, 9};
    int n = 3;
    TEST_ASSERT_EQUAL_INT(0, inserer_trie(t, &n, 4, -1));
    TEST_ASSERT_EQUAL_INT(4, n);
    const int attendu[] = {-1, 2, 5, 9};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_a_la_fin(void) {
    int t[4] = {2, 5, 9};
    int n = 3;
    TEST_ASSERT_EQUAL_INT(3, inserer_trie(t, &n, 4, 12));
    TEST_ASSERT_EQUAL_INT(4, n);
    const int attendu[] = {2, 5, 9, 12};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_tableau_vide(void) {
    int t[3] = {0};
    int n = 0;
    TEST_ASSERT_EQUAL_INT(0, inserer_trie(t, &n, 3, 7));
    TEST_ASSERT_EQUAL_INT(1, n);
    const int attendu[] = {7};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 1);
}

static void test_tableau_plein(void) {
    int t[3] = {1, 2, 3};
    int n = 3;
    const int attendu[] = {1, 2, 3};
    TEST_ASSERT_EQUAL_INT(-1, inserer_trie(t, &n, 3, 0));
    TEST_ASSERT_EQUAL_INT(3, n);
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_apres_les_egales);
    RUN_TEST(test_au_debut);
    RUN_TEST(test_a_la_fin);
    RUN_TEST(test_tableau_vide);
    RUN_TEST(test_tableau_plein);
    return UNITY_END();
}
