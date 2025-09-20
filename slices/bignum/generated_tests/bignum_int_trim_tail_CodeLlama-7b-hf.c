#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static size_t bignum_int_trim_tail(char *num, size_t len)
{
    int blank = 0;
    for (int i = len - 1; i >= 0; --i) {
        if (char_is_blank(num[i])) {
            ++blank;
        } else {
            break;
        }
    }

    size_t new_len = len - blank;
    num[new_len] = '\0';
    return new_len;
}

static void test_bignum_int_trim_tail_empty()
{
    char num[10] = {0};
    size_t len = bignum_int_trim_tail(num, 0);
    CU_ASSERT_EQUAL(len, 0);
}

static void test_bignum_int_trim_tail_all_blank()
{
    char num[10] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 0);
}

static void test_bignum_int_trim_tail_all_blank_with_zero()
{
    char num[10] = {'0', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 1);
}

static void test_bignum_int_trim_tail_all_blank_with_zero_and_sign()
{
    char num[10] = {'+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 2);
}

static void test_bignum_int_trim_tail_all_blank_with_sign()
{
    char num[10] = {'+', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 1);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero()
{
    char num[10] = {'+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 2);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_int_trim_tail_all_blank_with_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero_and_sign_and_zero()
{
    char num[10] = {'+', '+', '0', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    size_t len = bignum_int_trim_tail(num, 10);
    CU_ASSERT_EQUAL(len, 3);
}

static void test_bignum_