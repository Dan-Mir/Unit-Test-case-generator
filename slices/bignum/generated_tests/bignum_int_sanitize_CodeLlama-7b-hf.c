
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_bignum_int_sanitize_zero()
{
    char num[BIG_NUM_LEN] = BIG_NUM_ZERO;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_ZERO), 0);
}

void test_bignum_int_sanitize_positive()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_ONE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_ONE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_space()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_SPACE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_space()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_SPACE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_newline()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_NEWLINE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_newline()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_NEWLINE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_carriage_return()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_CARRIAGE_RETURN;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_carriage_return()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_CARRIAGE_RETURN;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_form_feed()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_FORM_FEED;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_form_feed()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_FORM_FEED;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_vertical_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_VERTICAL_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_vertical_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_VERTICAL_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_backspace()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_BACKSPACE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_backspace()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_BACKSPACE;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_null()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_NULL;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_null()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_NULL;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_bell()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_BELL;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_bell()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_BELL;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

void test_bignum_int_sanitize_positive_sign_horizontal_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_POSITIVE_SIGN_HORIZONTAL_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_POSITIVE_ONE), 0);
}

void test_bignum_int_sanitize_negative_sign_horizontal_tab()
{
    char num[BIG_NUM_LEN] = BIG_NUM_NEGATIVE_SIGN_HORIZONTAL_TAB;
    Sign sign = bignum_int_sanitize(num);
    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(num, BIG_NUM_NEGATIVE_ONE), 0);
}

int main()
{
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("Bignum Tests", 0, 0);
    
    CU_add_test(suite, "test_bignum_int_sanitize_zero", test_bignum_int_sanitize_zero);
    CU_add_test(suite, "test_bignum_int_sanitize_positive", test_bignum_int_sanitize_positive);
    CU_add_test(suite, "test_bignum_int_sanitize_negative", test_bignum_int_sanitize_negative);
    CU_add_test(suite, "test_bignum_int_sanitize_positive_sign", test_bignum_int_sanitize_positive_sign);
    CU_add_test(suite, "test_bignum_int_sanitize_negative_sign", test_bignum_int_sanitize_negative_sign);
    CU_add_test(suite, "test_bignum_int_sanitize_positive_sign_space", test_bignum_int_sanitize_positive_sign_space);
    CU_add_test(suite, "test_bignum_int_sanitize_negative_sign_space", test_bignum_int_sanitize_negative_sign_space);
    CU_add_test(suite, "test_bignum_int_sanitize_positive_sign_tab", test_bignum_int_sanitize_positive_sign_tab);
    CU_add_test(suite, "test_bignum_int_sanitize_negative_sign_tab", test_bignum