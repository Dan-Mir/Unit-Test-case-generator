
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int init_suite(void)
{
    return 0;
}

int clean_suite(void)
{
    return 0;
}

void test_bignum_int_compare_empty_left(void)
{
    char *left = "";
    char *right = "1";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_empty_right(void)
{
    char *left = "1";
    char *right = "";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_equal(void)
{
    char *left = "1";
    char *right = "1";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 0);
}

void test_bignum_int_compare_left_less(void)
{
    char *left = "1";
    char *right = "2";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_right_less(void)
{
    char *left = "2";
    char *right = "1";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_left_longer(void)
{
    char *left = "1234567890";
    char *right = "123456789";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer(void)
{
    char *left = "123456789";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 0);
}

void test_bignum_int_compare_right_longer_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 0);
}

void test_bignum_int_compare_left_longer_less(void)
{
    char *left = "1234567890";
    char *right = "1234567891";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_right_longer_less(void)
{
    char *left = "1234567891";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_left_longer_equal_less(void)
{
    char *left = "1234567890";
    char *right = "1234567891";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_right_longer_equal_less(void)
{
    char *left = "1234567891";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_left_longer_equal_greater(void)
{
    char *left = "1234567890";
    char *right = "1234567889";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_equal_greater(void)
{
    char *left = "1234567889";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater(void)
{
    char *left = "1234567890";
    char *right = "1234567889";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater(void)
{
    char *left = "1234567889";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_less_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567891";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_right_longer_less_equal(void)
{
    char *left = "1234567891";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_left_longer_greater_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567889";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_equal(void)
{
    char *left = "1234567889";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater(void)
{
    char *left = "1234567890";
    char *right = "1234567888";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater(void)
{
    char *left = "1234567888";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567888";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_equal(void)
{
    char *left = "1234567888";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_less(void)
{
    char *left = "1234567890";
    char *right = "1234567887";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_less(void)
{
    char *left = "1234567887";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_less_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567887";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_less_equal(void)
{
    char *left = "1234567887";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_greater(void)
{
    char *left = "1234567890";
    char *right = "1234567886";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_greater(void)
{
    char *left = "1234567886";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_greater_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567886";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_greater_equal(void)
{
    char *left = "1234567886";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_greater_less(void)
{
    char *left = "1234567890";
    char *right = "1234567885";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), 1);
}

void test_bignum_int_compare_right_longer_greater_greater_greater_less(void)
{
    char *left = "1234567885";
    char *right = "1234567890";
    CU_ASSERT_EQUAL(bignum_int_compare(left, right), -1);
}

void test_bignum_int_compare_left_longer_greater_greater_greater_less_equal(void)
{
    char *left = "1234567890";
    char *right = "1234567885";
   