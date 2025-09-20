
#include "../../../codebase/bignum_int_delete_head.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <string.h>

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_bignum_int_delete_head_zero(void)
{
    char num[100] = BIG_NUM_ZERO;
    size_t len = strlen(num);
    size_t delete = 0;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ZERO);
}

static void test_bignum_int_delete_head_one(void)
{
    char num[100] = BIG_NUM_ONE;
    size_t len = strlen(num);
    size_t delete = 0;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit(void)
{
    char num[100] = "1";
    size_t len = strlen(num);
    size_t delete = 0;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank(void)
{
    char num[100] = " 1";
    size_t len = strlen(num);
    size_t delete = 1;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign(void)
{
    char num[100] = "+ 1";
    size_t len = strlen(num);
    size_t delete = 2;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 ";
    size_t len = strlen(num);
    size_t delete = 3;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 +";
    size_t len = strlen(num);
    size_t delete = 3;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + ";
    size_t len = strlen(num);
    size_t delete = 4;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + +";
    size_t len = strlen(num);
    size_t delete = 4;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + ";
    size_t len = strlen(num);
    size_t delete = 5;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + + +";
    size_t len = strlen(num);
    size_t delete = 5;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + + ";
    size_t len = strlen(num);
    size_t delete = 6;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + + + +";
    size_t len = strlen(num);
    size_t delete = 6;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + + + ";
    size_t len = strlen(num);
    size_t delete = 7;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + + + + +";
    size_t len = strlen(num);
    size_t delete = 7;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + + + + ";
    size_t len = strlen(num);
    size_t delete = 8;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + + + + + +";
    size_t len = strlen(num);
    size_t delete = 8;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + + + + + ";
    size_t len = strlen(num);
    size_t delete = 9;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign(void)
{
    char num[100] = "+ 1 + + + + + + +";
    size_t len = strlen(num);
    size_t delete = 9;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, len - delete);
    CU_ASSERT_STRING_EQUAL(num, BIG_NUM_ONE);
}

static void test_bignum_int_delete_head_one_digit_with_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank_and_sign_and_blank(void)
{
    char num[100] = "+ 1 + + + + +