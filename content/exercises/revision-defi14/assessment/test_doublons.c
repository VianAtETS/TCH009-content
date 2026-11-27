#include "unity.h"
#include "doublons.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    int t[] = {4, 1, 4, 4, 7, 1, 2};
    TEST_ASSERT_EQUAL_INT(4, supprimer_doublons(t, 7));
    const int attendu[] = {4, 1, 7, 2};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_aucun_doublon(void) {
    int t[] = {3, -1, 8};
    TEST_ASSERT_EQUAL_INT(3, supprimer_doublons(t, 3));
    const int attendu[] = {3, -1, 8};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_tous_identiques(void) {
    int t[] = {5, 5, 5, 5};
    TEST_ASSERT_EQUAL_INT(1, supprimer_doublons(t, 4));
    const int attendu[] = {5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 1);
}

static void test_negatifs_et_zero(void) {
    int t[] = {0, -2, 0, -2, 3, 0};
    TEST_ASSERT_EQUAL_INT(3, supprimer_doublons(t, 6));
    const int attendu[] = {0, -2, 3};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_un_element(void) {
    int t[] = {9};
    TEST_ASSERT_EQUAL_INT(1, supprimer_doublons(t, 1));
    const int attendu[] = {9};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 1);
}

static void test_tableau_vide(void) {
    int t[] = {0};
    TEST_ASSERT_EQUAL_INT(0, supprimer_doublons(t, 0));

}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_aucun_doublon);
    RUN_TEST(test_tous_identiques);
    RUN_TEST(test_negatifs_et_zero);
    RUN_TEST(test_un_element);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
