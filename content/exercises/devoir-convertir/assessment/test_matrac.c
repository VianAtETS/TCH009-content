/*
 * Devoir AnalyseurGPS -- tests de convertir.
 *
 * CE FICHIER EST SECRET : il ne quitte jamais le serveur.
 * Les NOMS des tests, eux, sont montres a l'etudiant.
 */
#include "unity.h"
#include "matrac_lib.h"

void setUp(void) {}
void tearDown(void) {}

static void test_conversion_180_degres(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, 3.1415900000, convertir_en_radian(180.0));
}

static void test_conversion_90_degres(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, 1.5707950000, convertir_en_radian(90.0));
}

static void test_conversion_zero(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-9, 0.0, convertir_en_radian(0.0));
}

static void test_conversion_angle_negatif(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, -0.7853975000, convertir_en_radian(-45.0));
}

static void test_conversion_angle_quelconque(void)
{
    TEST_ASSERT_DOUBLE_WITHIN(1e-4, 0.7918923708, convertir_en_radian(45.372129));
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_conversion_180_degres);
    RUN_TEST(test_conversion_90_degres);
    RUN_TEST(test_conversion_zero);
    RUN_TEST(test_conversion_angle_negatif);
    RUN_TEST(test_conversion_angle_quelconque);
    return UNITY_END();
}
