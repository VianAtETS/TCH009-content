#include "unity.h"
#include "bits.h"

void setUp(void) {}
void tearDown(void) {}

static void test_lire_champ(void) {
    TEST_ASSERT_EQUAL_HEX32(0xBCu, lire_champ(0xABCDu, 4, 8));
    TEST_ASSERT_EQUAL_HEX32(0xDu, lire_champ(0xABCDu, 0, 4));
    TEST_ASSERT_EQUAL_HEX32(0xFu, lire_champ(0xF0000000u, 28, 4));
    TEST_ASSERT_EQUAL_HEX32(0x1u, lire_champ(0x80000001u, 31, 1));
    TEST_ASSERT_EQUAL_HEX32(0x456u, lire_champ(0x12345678u, 8, 12));
}

static void test_ecrire_champ(void) {
    TEST_ASSERT_EQUAL_HEX32(0xA12Du, ecrire_champ(0xABCDu, 4, 8, 0x12u));
    TEST_ASSERT_EQUAL_HEX32(0xFFFFFFF0u, ecrire_champ(0xFFFFFFFFu, 0, 4, 0x0u));
    TEST_ASSERT_EQUAL_HEX32(0xA0000000u, ecrire_champ(0x0u, 28, 4, 0xAu));
    TEST_ASSERT_EQUAL_HEX32(0x123FFF78u, ecrire_champ(0x12345678u, 8, 12, 0xFFFu));
}

static void test_ecrire_champ_valeur_trop_grande(void) {
    TEST_ASSERT_EQUAL_HEX32(0x70u, ecrire_champ(0x0u, 4, 3, 0x1Fu));
}

static void test_compter_bits(void) {
    TEST_ASSERT_EQUAL_INT(0, compter_bits(0x0u));
    TEST_ASSERT_EQUAL_INT(1, compter_bits(0x1u));
    TEST_ASSERT_EQUAL_INT(8, compter_bits(0xFFu));
    TEST_ASSERT_EQUAL_INT(1, compter_bits(0x80000000u));
    TEST_ASSERT_EQUAL_INT(32, compter_bits(0xFFFFFFFFu));
    TEST_ASSERT_EQUAL_INT(8, compter_bits(0x5A5Au));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_lire_champ);
    RUN_TEST(test_ecrire_champ);
    RUN_TEST(test_ecrire_champ_valeur_trop_grande);
    RUN_TEST(test_compter_bits);
    return UNITY_END();
}
