#include "unity.h"
#include "rotation.h"

void setUp(void) {}
void tearDown(void) {}

static void test_rotation_de_3(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, 3);
    const int attendu[] = {4, 5, 6, 7, 1, 2, 3};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_rotation_nulle(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, 0);
    const int attendu[] = {1, 2, 3, 4, 5, 6, 7};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_rotation_de_n(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, 7);
    const int attendu[] = {1, 2, 3, 4, 5, 6, 7};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_k_plus_grand_que_n(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, 17);
    const int attendu[] = {4, 5, 6, 7, 1, 2, 3};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_k_negatif(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, -2);
    const int attendu[] = {6, 7, 1, 2, 3, 4, 5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_k_tres_negatif(void) {
    int t[] = {1, 2, 3, 4, 5, 6, 7};
    rotation_gauche(t, 7, -16);
    const int attendu[] = {6, 7, 1, 2, 3, 4, 5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_un_element(void) {
    int t[] = {5};
    rotation_gauche(t, 1, 4);
    const int attendu[] = {5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 1);
}

static void test_tableau_vide(void) {
    int t[] = {42};
    rotation_gauche(t, 0, 3);
    TEST_ASSERT_EQUAL_INT(42, t[0]);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_rotation_de_3);
    RUN_TEST(test_rotation_nulle);
    RUN_TEST(test_rotation_de_n);
    RUN_TEST(test_k_plus_grand_que_n);
    RUN_TEST(test_k_negatif);
    RUN_TEST(test_k_tres_negatif);
    RUN_TEST(test_un_element);
    RUN_TEST(test_tableau_vide);
    return UNITY_END();
}
