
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

static size_t bignum_int_append_char(char *num, size_t len, char ch)
{
    int new_len = len + 1;
    num[len] = ch;
    num[new_len] = '\0';
    return new_len;
}

static void test_bignum_int_append_char_zero()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '0';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '0');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_one()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '1';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '1');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_negative_sign()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '-';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 0);
    CU_ASSERT_EQUAL(num[0], '\0');
}

static void test_bignum_int_append_char_positive_sign()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '+';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 0);
    CU_ASSERT_EQUAL(num[0], '\0');
}

static void test_bignum_int_append_char_blank()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = ' ';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 0);
    CU_ASSERT_EQUAL(num[0], '\0');
}

static void test_bignum_int_append_char_digit()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '1';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '1');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_zero()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '0';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '0');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_one()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '1';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '1');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_two()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '2';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '2');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_three()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '3';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '3');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_four()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '4';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '4');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_five()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '5';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '5');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_six()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '6';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '6');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_seven()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '7';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '7');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_eight()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '8';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '8');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_nine()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '9';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '9');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_ten()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '1';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '1');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_eleven()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '2';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '2');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_twelve()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '3';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '3');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_thirteen()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '4';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '4');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit_fourteen()
{
    char num[100] = {0};
    size_t len = 0;
    char ch = '5';
    len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(len, 1);
    CU_ASSERT_EQUAL(num[0], '5');
    CU_ASSERT_EQUAL(num[1], '\0');
}

static void test_bignum_int_append_char_digit