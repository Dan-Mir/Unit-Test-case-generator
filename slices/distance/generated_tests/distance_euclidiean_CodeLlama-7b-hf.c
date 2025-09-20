#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_distance_euclidiean_1()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {4, 5, 6}
    };
    double expected = 7.0710678118654755;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_2()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    double expected = 0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_3()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_4()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    double expected = 0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_5()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_6()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_7()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_8()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_9()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_10()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_11()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_12()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_13()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_14()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_15()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_16()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_17()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_18()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_19()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_20()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_21()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_22()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_23()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_24()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.0000000000000001);
}

void test_distance_euclidiean_25()
{
    Vector v1 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 3}
    };
    Vector v2 = {
        .num_dimensions = 3,
        .coordinates = {1, 2, 4}
    };
    double expected = 1.0;
    double actual = euclidiean_distance(&v1, &v2);
    CU_ASSERT_DOUBLE_EQUAL(actual, expected, 0.