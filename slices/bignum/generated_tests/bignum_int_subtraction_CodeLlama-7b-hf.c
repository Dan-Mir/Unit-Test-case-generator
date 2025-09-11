
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_bignum_int_subtraction_1()
{
    char *minuend = "1234567890";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, BIG_NUM_ZERO);
    free(difference);
}

void test_bignum_int_subtraction_2()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "123456780");
    free(difference);
}

void test_bignum_int_subtraction_3()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_4()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_5()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_6()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_7()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_8()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_9()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_10()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_11()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_12()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_13()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_14()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_15()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_16()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_17()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_18()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_19()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_20()
{
    char *minuend = "1234567890";
    char *subtractor = "123456789";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int_subtraction(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_STRING_EQUAL(difference, "1234567890");
    free(difference);
}

void test_bignum_int_subtraction_21()
{
    char *minuend = "123456789";
    char *subtractor = "1234567890";
    char *difference = malloc(BIG_NUM_MAX_LEN);
    Sign sign = bignum_int