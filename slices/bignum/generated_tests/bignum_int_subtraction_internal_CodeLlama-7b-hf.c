
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static size_t bignum_int_subtraction_internal(const char *minuend,
                                              const char *subtractor,
                                              char *difference);

static void test_bignum_int_subtraction_internal_1()
{
    char minuend[] = "1234567890";
    char subtractor[] = "1234567890";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_2()
{
    char minuend[] = "1234567890";
    char subtractor[] = "123456789";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '1');
}

static void test_bignum_int_subtraction_internal_3()
{
    char minuend[] = "123456789";
    char subtractor[] = "1234567890";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '-');
}

static void test_bignum_int_subtraction_internal_4()
{
    char minuend[] = "1234567890";
    char subtractor[] = "123456789";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_5()
{
    char minuend[] = "1234567890";
    char subtractor[] = "12345678901";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 2);
    CU_ASSERT_EQUAL(difference[0], '-');
    CU_ASSERT_EQUAL(difference[1], '1');
}

static void test_bignum_int_subtraction_internal_6()
{
    char minuend[] = "12345678901";
    char subtractor[] = "1234567890";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 2);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
}

static void test_bignum_int_subtraction_internal_7()
{
    char minuend[] = "12345678901";
    char subtractor[] = "12345678901";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_8()
{
    char minuend[] = "12345678901";
    char subtractor[] = "123456789012";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 2);
    CU_ASSERT_EQUAL(difference[0], '-');
    CU_ASSERT_EQUAL(difference[1], '1');
}

static void test_bignum_int_subtraction_internal_9()
{
    char minuend[] = "123456789012";
    char subtractor[] = "12345678901";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 2);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
}

static void test_bignum_int_subtraction_internal_10()
{
    char minuend[] = "123456789012";
    char subtractor[] = "123456789012";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_11()
{
    char minuend[] = "1234567890123";
    char subtractor[] = "123456789012";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 3);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
    CU_ASSERT_EQUAL(difference[2], '0');
}

static void test_bignum_int_subtraction_internal_12()
{
    char minuend[] = "1234567890123";
    char subtractor[] = "1234567890123";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_13()
{
    char minuend[] = "12345678901234";
    char subtractor[] = "1234567890123";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 4);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
    CU_ASSERT_EQUAL(difference[2], '0');
    CU_ASSERT_EQUAL(difference[3], '0');
}

static void test_bignum_int_subtraction_internal_14()
{
    char minuend[] = "12345678901234";
    char subtractor[] = "12345678901234";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_15()
{
    char minuend[] = "123456789012345";
    char subtractor[] = "12345678901234";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 5);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
    CU_ASSERT_EQUAL(difference[2], '0');
    CU_ASSERT_EQUAL(difference[3], '0');
    CU_ASSERT_EQUAL(difference[4], '0');
}

static void test_bignum_int_subtraction_internal_16()
{
    char minuend[] = "123456789012345";
    char subtractor[] = "123456789012345";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_17()
{
    char minuend[] = "1234567890123456";
    char subtractor[] = "123456789012345";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 6);
    CU_ASSERT_EQUAL(difference[0], '1');
    CU_ASSERT_EQUAL(difference[1], '0');
    CU_ASSERT_EQUAL(difference[2], '0');
    CU_ASSERT_EQUAL(difference[3], '0');
    CU_ASSERT_EQUAL(difference[4], '0');
    CU_ASSERT_EQUAL(difference[5], '0');
}

static void test_bignum_int_subtraction_internal_18()
{
    char minuend[] = "1234567890123456";
    char subtractor[] = "1234567890123456";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 1);
    CU_ASSERT_EQUAL(difference[0], '0');
}

static void test_bignum_int_subtraction_internal_19()
{
    char minuend[] = "12345678901234567";
    char subtractor[] = "1234567890123456";
    char difference[100];
    size_t diff_len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    CU_ASSERT_EQUAL(diff_len, 7);
    CU_ASSERT_EQUAL(d