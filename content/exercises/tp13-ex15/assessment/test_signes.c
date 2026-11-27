#include "unity.h"
#include "signes.h"

void setUp(void) {}
void tearDown(void) {}

static void test_exemple(void) {
    static int m[3][NB_COL] = {{4, -1, 0}, {7, -3, 2}, {-8, 5, 0}};
    static int p[3][NB_COL], q[3][NB_COL];
    const int ap[3][NB_COL] = {{4, 7, 2}, {5, 0, 0}, {0, 0, 0}}, aq[3][NB_COL] = {{-1, -3, -8}, {0, 0, 0}, {0, 0, 0}};
    int np = -1, nq = -1;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < NB_COL; j++)
            p[i][j] = q[i][j] = 77;
    separer_signes(m, 3, p, q, &np, &nq);
    TEST_ASSERT_EQUAL_INT(4, np);
    TEST_ASSERT_EQUAL_INT(3, nq);
    for (int i = 0; i < 3; i++) {
        TEST_ASSERT_EQUAL_INT_ARRAY(ap[i], p[i], NB_COL);
        TEST_ASSERT_EQUAL_INT_ARRAY(aq[i], q[i], NB_COL);
    }
}

static void test_que_des_positifs(void) {
    static int m[2][NB_COL] = {{1, 2, 3}, {4, 5, 6}};
    static int p[2][NB_COL], q[2][NB_COL];
    const int ap[2][NB_COL] = {{1, 2, 3}, {4, 5, 6}}, aq[2][NB_COL] = {{0, 0, 0}, {0, 0, 0}};
    int np = -1, nq = -1;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < NB_COL; j++)
            p[i][j] = q[i][j] = 77;
    separer_signes(m, 2, p, q, &np, &nq);
    TEST_ASSERT_EQUAL_INT(6, np);
    TEST_ASSERT_EQUAL_INT(0, nq);
    for (int i = 0; i < 2; i++) {
        TEST_ASSERT_EQUAL_INT_ARRAY(ap[i], p[i], NB_COL);
        TEST_ASSERT_EQUAL_INT_ARRAY(aq[i], q[i], NB_COL);
    }
}

static void test_que_des_zeros(void) {
    static int m[1][NB_COL] = {{0, 0, 0}};
    static int p[1][NB_COL], q[1][NB_COL];
    const int ap[1][NB_COL] = {{0, 0, 0}}, aq[1][NB_COL] = {{0, 0, 0}};
    int np = -1, nq = -1;
    for (int i = 0; i < 1; i++)
        for (int j = 0; j < NB_COL; j++)
            p[i][j] = q[i][j] = 77;
    separer_signes(m, 1, p, q, &np, &nq);
    TEST_ASSERT_EQUAL_INT(0, np);
    TEST_ASSERT_EQUAL_INT(0, nq);
    for (int i = 0; i < 1; i++) {
        TEST_ASSERT_EQUAL_INT_ARRAY(ap[i], p[i], NB_COL);
        TEST_ASSERT_EQUAL_INT_ARRAY(aq[i], q[i], NB_COL);
    }
}

static void test_que_des_negatifs(void) {
    static int m[2][NB_COL] = {{-1, -2, -3}, {-4, -5, -6}};
    static int p[2][NB_COL], q[2][NB_COL];
    const int ap[2][NB_COL] = {{0, 0, 0}, {0, 0, 0}}, aq[2][NB_COL] = {{-1, -2, -3}, {-4, -5, -6}};
    int np = -1, nq = -1;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < NB_COL; j++)
            p[i][j] = q[i][j] = 77;
    separer_signes(m, 2, p, q, &np, &nq);
    TEST_ASSERT_EQUAL_INT(0, np);
    TEST_ASSERT_EQUAL_INT(6, nq);
    for (int i = 0; i < 2; i++) {
        TEST_ASSERT_EQUAL_INT_ARRAY(ap[i], p[i], NB_COL);
        TEST_ASSERT_EQUAL_INT_ARRAY(aq[i], q[i], NB_COL);
    }
}

static void test_alternance(void) {
    static int m[4][NB_COL] = {{-1, 1, -2}, {2, -3, 3}, {0, -4, 4}, {5, 0, -5}};
    static int p[4][NB_COL], q[4][NB_COL];
    const int ap[4][NB_COL] = {{1, 2, 3}, {4, 5, 0}, {0, 0, 0}, {0, 0, 0}}, aq[4][NB_COL] = {{-1, -2, -3}, {-4, -5, 0}, {0, 0, 0}, {0, 0, 0}};
    int np = -1, nq = -1;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < NB_COL; j++)
            p[i][j] = q[i][j] = 77;
    separer_signes(m, 4, p, q, &np, &nq);
    TEST_ASSERT_EQUAL_INT(5, np);
    TEST_ASSERT_EQUAL_INT(5, nq);
    for (int i = 0; i < 4; i++) {
        TEST_ASSERT_EQUAL_INT_ARRAY(ap[i], p[i], NB_COL);
        TEST_ASSERT_EQUAL_INT_ARRAY(aq[i], q[i], NB_COL);
    }
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_exemple);
    RUN_TEST(test_que_des_positifs);
    RUN_TEST(test_que_des_zeros);
    RUN_TEST(test_que_des_negatifs);
    RUN_TEST(test_alternance);
    return UNITY_END();
}
