#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

void test_distance_manhattan_1()
{
    Vector v1 = {3, 4, 5};
    Vector v2 = {1, 2, 3};
    double expected = 6;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_2()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {3, 4, 5};
    double expected = 6;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_3()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_4()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_5()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_6()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_7()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_8()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_9()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_10()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_11()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_12()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_13()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_14()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_15()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_16()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_17()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_18()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_19()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_20()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_21()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_22()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_23()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_24()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_25()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_26()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_27()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_28()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_29()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_30()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_31()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_32()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_33()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_34()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_35()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_36()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_37()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_38()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.000001);
}

void test_distance_manhattan_39()
{
    Vector v1 = {1, 2, 3};
    Vector v2 = {1, 2, 3};
    double expected = 0;
    double actual = manhattan_distance(&v1, &v2);
    CU_ASSERT_DOUB