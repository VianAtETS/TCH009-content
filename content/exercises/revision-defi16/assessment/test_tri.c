#include "unity.h"
#include "tri.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    int t[] = {3, 1, 2};
    TEST_ASSERT_EQUAL_INT(2, trier_par_selection(t, 3));
    const int attendu[] = {1, 2, 3};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_deja_trie(void) {
    int t[] = {1, 2, 3, 4};
    TEST_ASSERT_EQUAL_INT(0, trier_par_selection(t, 4));
    const int attendu[] = {1, 2, 3, 4};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 4);
}

static void test_ordre_inverse(void) {
    int t[] = {6, 5, 4, 3, 2, 1};
    TEST_ASSERT_EQUAL_INT(3, trier_par_selection(t, 6));
    const int attendu[] = {1, 2, 3, 4, 5, 6};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 6);
}

static void test_doublons(void) {
    int t[] = {5, 5, 1};
    TEST_ASSERT_EQUAL_INT(1, trier_par_selection(t, 3));
    const int attendu[] = {1, 5, 5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 3);
}

static void test_negatifs(void) {
    int t[] = {0, -7, 3, -7, 2, 8, -1};
    TEST_ASSERT_EQUAL_INT(4, trier_par_selection(t, 7));
    const int attendu[] = {-7, -7, -1, 0, 2, 3, 8};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 7);
}

static void test_un_element(void) {
    int t[] = {4};
    TEST_ASSERT_EQUAL_INT(0, trier_par_selection(t, 1));
    const int attendu[] = {4};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, t, 1);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_deja_trie);
    RUN_TEST(test_ordre_inverse);
    RUN_TEST(test_doublons);
    RUN_TEST(test_negatifs);
    RUN_TEST(test_un_element);
    return UNITY_END();
}
