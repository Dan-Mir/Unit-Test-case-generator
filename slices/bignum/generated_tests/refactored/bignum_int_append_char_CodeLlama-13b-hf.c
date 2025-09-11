
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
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

void test_bignum_int_append_char_1()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_2()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_3()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_4()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_5()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_6()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_7()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_8()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_9()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_10()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_11()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_12()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_13()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_14()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_15()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_16()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_17()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_18()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_19()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_20()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_21()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_22()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append_char_23()
{
    char num[100] = "123";
    size_t len = strlen(num);
    char ch = '4';
    size_t new_len = bignum_int_append_char(num, len, ch);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "1234");
}

void test_bignum_int_append