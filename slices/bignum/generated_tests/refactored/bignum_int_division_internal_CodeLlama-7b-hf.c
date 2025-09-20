
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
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

static void bignum_int_division_internal(const char *dividend,
                                         const char *divisor,
                                         char *quotient,
                                         char *remainder)
{
    size_t dividend_len = strlen(dividend);
    size_t divisor_len = strlen(divisor);

    char *tmp_dividend = (char *)malloc(sizeof(char) * dividend_len);
    char *tmp_diff = (char *)malloc(sizeof(char) * dividend_len);
    size_t quotient_len = 0;

    /**
     * Treat division as couple of subtractions.
     */

    // 123456 / 789 => first try: 123 / 789 , then move to right
    size_t tmp_dividend_len =
        divisor_len - 1; // just copy 12, 3 will be append in loop
    memcpy(tmp_dividend, dividend, tmp_dividend_len);
    tmp_dividend[tmp_dividend_len] = '\0';
    for (int cursor = tmp_dividend_len; cursor < dividend_len; ++cursor) {
        tmp_dividend_len = bignum_int_append_char(
            tmp_dividend, tmp_dividend_len, dividend[cursor]);

        int times = 0;
        while (bignum_int_compare(tmp_dividend, divisor) >= 0) {
            tmp_dividend_len = bignum_int_subtraction_internal(
                tmp_dividend, divisor, tmp_diff);
            strcpy(tmp_dividend, tmp_diff);
            ++times;
        }

        if (quotient_len != 0 || times != 0) {
            quotient[quotient_len++] = int_to_char(times);
        }
    }

    quotient[quotient_len] = '\0';
    strcpy(remainder, tmp_dividend);

    free(tmp_dividend);
    free(tmp_diff);
}

static void test_bignum_int_division_internal_1()
{
    char dividend[] = "123456";
    char divisor[] = "789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "14");
    CU_ASSERT_STRING_EQUAL(remainder, "456");
}

static void test_bignum_int_division_internal_2()
{
    char dividend[] = "123456";
    char divisor[] = "123";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "10");
    CU_ASSERT_STRING_EQUAL(remainder, "246");
}

static void test_bignum_int_division_internal_3()
{
    char dividend[] = "123456";
    char divisor[] = "123456";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "1");
    CU_ASSERT_STRING_EQUAL(remainder, "0");
}

static void test_bignum_int_division_internal_4()
{
    char dividend[] = "123456";
    char divisor[] = "123456789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_5()
{
    char dividend[] = "123456";
    char divisor[] = "1234567890";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_6()
{
    char dividend[] = "123456";
    char divisor[] = "12345678901";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_7()
{
    char dividend[] = "123456";
    char divisor[] = "123456789012";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_8()
{
    char dividend[] = "123456";
    char divisor[] = "1234567890123";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_9()
{
    char dividend[] = "123456";
    char divisor[] = "12345678901234";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_10()
{
    char dividend[] = "123456";
    char divisor[] = "123456789012345";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_11()
{
    char dividend[] = "123456";
    char divisor[] = "1234567890123456";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_12()
{
    char dividend[] = "123456";
    char divisor[] = "12345678901234567";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_13()
{
    char dividend[] = "123456";
    char divisor[] = "123456789012345678";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_14()
{
    char dividend[] = "123456";
    char divisor[] = "1234567890123456789";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int_division_internal_15()
{
    char dividend[] = "123456";
    char divisor[] = "12345678901234567890";
    char quotient[100] = {0};
    char remainder[100] = {0};

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    CU_ASSERT_STRING_EQUAL(quotient, "0");
    CU_ASSERT_STRING_EQUAL(remainder, "123456");
}

static void test_bignum_int