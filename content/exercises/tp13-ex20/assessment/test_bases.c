#include "unity.h"
#include "bases.h"

void setUp(void) {}
void tearDown(void) {}

static void test_1000_en_base_7(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(4, ecrire_en_base(1000u, 7, r));
    TEST_ASSERT_EQUAL_STRING("2626", r);
}

static void test_255_en_base_16(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(2, ecrire_en_base(255u, 16, r));
    TEST_ASSERT_EQUAL_STRING("FF", r);
}

static void test_0_en_base_2(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(1, ecrire_en_base(0u, 2, r));
    TEST_ASSERT_EQUAL_STRING("0", r);
}

static void test_4294967295_en_base_16(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(8, ecrire_en_base(4294967295u, 16, r));
    TEST_ASSERT_EQUAL_STRING("FFFFFFFF", r);
}

static void test_86_en_base_2(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(7, ecrire_en_base(86u, 2, r));
    TEST_ASSERT_EQUAL_STRING("1010110", r);
}

static void test_123456789_en_base_16(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(7, ecrire_en_base(123456789u, 16, r));
    TEST_ASSERT_EQUAL_STRING("75BCD15", r);
}

static void test_base_invalide(void) {
    char r[40] = "x";
    TEST_ASSERT_EQUAL_INT(0, ecrire_en_base(10u, 1, r));
    TEST_ASSERT_EQUAL_STRING("", r);
    TEST_ASSERT_EQUAL_INT(0, ecrire_en_base(10u, 17, r));
    TEST_ASSERT_EQUAL_STRING("", r);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_1000_en_base_7);
    RUN_TEST(test_255_en_base_16);
    RUN_TEST(test_0_en_base_2);
    RUN_TEST(test_4294967295_en_base_16);
    RUN_TEST(test_86_en_base_2);
    RUN_TEST(test_123456789_en_base_16);
    RUN_TEST(test_base_invalide);
    return UNITY_END();
}
