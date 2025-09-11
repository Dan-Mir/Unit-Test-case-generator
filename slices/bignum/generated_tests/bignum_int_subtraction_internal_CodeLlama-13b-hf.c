
#include <CUnit/Basic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/ac.h"

#define BUFFER_SIZE 100

static void test_bignum_int_subtraction_internal_1()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567890";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "0");
}

static void test_bignum_int_subtraction_internal_2()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567891";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-1");
}

static void test_bignum_int_subtraction_internal_3()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567892";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-2");
}

static void test_bignum_int_subtraction_internal_4()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567893";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-3");
}

static void test_bignum_int_subtraction_internal_5()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567894";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-4");
}

static void test_bignum_int_subtraction_internal_6()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567895";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-5");
}

static void test_bignum_int_subtraction_internal_7()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567896";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-6");
}

static void test_bignum_int_subtraction_internal_8()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567897";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-7");
}

static void test_bignum_int_subtraction_internal_9()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567898";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-8");
}

static void test_bignum_int_subtraction_internal_10()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567899";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-9");
}

static void test_bignum_int_subtraction_internal_11()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567900";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-10");
}

static void test_bignum_int_subtraction_internal_12()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567901";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-11");
}

static void test_bignum_int_subtraction_internal_13()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567902";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-12");
}

static void test_bignum_int_subtraction_internal_14()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567903";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-13");
}

static void test_bignum_int_subtraction_internal_15()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567904";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-14");
}

static void test_bignum_int_subtraction_internal_16()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567905";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-15");
}

static void test_bignum_int_subtraction_internal_17()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567906";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-16");
}

static void test_bignum_int_subtraction_internal_18()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567907";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-17");
}

static void test_bignum_int_subtraction_internal_19()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567908";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_STRING_EQUAL(difference, "-18");
}

static void test_bignum_int_subtraction_internal_20()
{
    char minuend[BUFFER_SIZE] = "1234567890";
    char subtractor[BUFFER_SIZE] = "1234567909";
    char difference[BUFFER_SIZE] = {0};
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT