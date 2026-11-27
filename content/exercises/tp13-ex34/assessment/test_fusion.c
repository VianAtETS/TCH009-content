#include "unity.h"
#include "fusion.h"

void setUp(void) {}
void tearDown(void) {}

static void test_entrelaces(void) {
    const int a[] = {1, 4, 9}, b[] = {2, 3, 10, 12};
    int r[7];
    TEST_ASSERT_EQUAL_INT(7, fusionner(a, 3, b, 4, r));
    const int attendu[] = {1, 2, 3, 4, 9, 10, 12};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 7);
}

static void test_avec_doublons(void) {
    const int a[] = {2, 2, 5}, b[] = {2, 5, 5};
    int r[6];
    TEST_ASSERT_EQUAL_INT(6, fusionner(a, 3, b, 3, r));
    const int attendu[] = {2, 2, 2, 5, 5, 5};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 6);
}

static void test_a_vide(void) {
    const int a[] = {0}, b[] = {-3, 0, 7};
    int r[3];
    TEST_ASSERT_EQUAL_INT(3, fusionner(a, 0, b, 3, r));
    const int attendu[] = {-3, 0, 7};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 3);
}

static void test_b_vide(void) {
    const int a[] = {1, 8}, b[] = {0};
    int r[2];
    TEST_ASSERT_EQUAL_INT(2, fusionner(a, 2, b, 0, r));
    const int attendu[] = {1, 8};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 2);
}

static void test_tout_a_avant_b(void) {
    const int a[] = {-9, -5}, b[] = {0, 1, 2};
    int r[5];
    TEST_ASSERT_EQUAL_INT(5, fusionner(a, 2, b, 3, r));
    const int attendu[] = {-9, -5, 0, 1, 2};
    TEST_ASSERT_EQUAL_INT_ARRAY(attendu, r, 5);
}

static void test_les_deux_vides(void) {
    const int a[] = {0}, b[] = {0};
    int r[1];
    TEST_ASSERT_EQUAL_INT(0, fusionner(a, 0, b, 0, r));

}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_entrelaces);
    RUN_TEST(test_avec_doublons);
    RUN_TEST(test_a_vide);
    RUN_TEST(test_b_vide);
    RUN_TEST(test_tout_a_avant_b);
    RUN_TEST(test_les_deux_vides);
    return UNITY_END();
}
