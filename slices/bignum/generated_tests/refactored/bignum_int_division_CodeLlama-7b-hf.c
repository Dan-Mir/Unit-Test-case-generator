
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define char_to_int(ch) (ch - '0')
#define int_to_char(ch) (ch + '0')
#define char_is_blank(ch) (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n')
#define char_is_zero(ch) (ch == '0')
#define char_is_digit(ch) (ch >= '0' && ch <= '9')
#define char_is_positive_sign(ch) (ch == '+')
#define char_is_negative_sign(ch) (ch == '-')

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

Sign bignum_int_division(const char *dividend,
                         const char *divisor,
                         char *quotient,
                         char *remainder)
{
    if (bignum_int_compare_zero(divisor) == 0) {
        strcpy(quotient, BIG_NUM_NOT_A_NUM);
        strcpy(remainder, BIG_NUM_ZERO);
        return Positive;
    }

    int cmp = bignum_int_compare(dividend, divisor);

    if (cmp < 0) {
        strcpy(quotient, BIG_NUM_ZERO);
        strcpy(remainder, dividend);
    } else if (cmp > 0) {
        bignum_int_division_internal(dividend, divisor, quotient, remainder);
    } else {
        strcpy(quotient, BIG_NUM_ONE);
        strcpy(remainder, BIG_NUM_ZERO);
    }

    return Positive;
}

void test_bignum_int_division_zero_divisor()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "0";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_NOT_A_NUM), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_ZERO), 0);
}

void test_bignum_int_division_dividend_less_than_divisor()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "1234567891";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ZERO), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, dividend), 0);
}

void test_bignum_int_division_dividend_equal_to_divisor()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "1234567890";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_ZERO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "1234567889";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_ONE), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_divisor()
{
    char dividend[100] = "1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend_and_divisor()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend_and_divisor_and_negative_sign_in_quotient()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend_and_divisor_and_negative_sign_in_quotient_and_remainder()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend_and_divisor_and_negative_sign_in_quotient_and_remainder_and_negative_sign_in_dividend()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100] = {0};
    char remainder[100] = {0};

    Sign sign = bignum_int_division(dividend, divisor, quotient, remainder);

    CU_ASSERT_EQUAL(sign, Negative);
    CU_ASSERT_EQUAL(strcmp(quotient, BIG_NUM_ONE), 0);
    CU_ASSERT_EQUAL(strcmp(remainder, BIG_NUM_TWO), 0);
}

void test_bignum_int_division_dividend_greater_than_divisor_with_remainder_and_negative_sign_in_dividend_and_divisor_and_negative_sign_in_quotient_and_remainder_and_negative_sign_in_dividend_and_divisor()
{
    char dividend[100] = "-1234567890";
    char divisor[100] = "-1234567888";
    char quotient[100]