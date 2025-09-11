
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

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

int bignum_int_compare_zero(const char *num)
{
    return strcmp(num, BIG_NUM_ZERO);
}

void test_bignum_int_compare_zero_zero()
{
    CU_ASSERT_EQUAL(bignum_int_compare_zero(BIG_NUM_ZERO), 0);
}

void test_bignum_int_compare_zero_one()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(BIG_NUM_ONE), 0);
}

void test_bignum_int_compare_zero_not_a_num()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(BIG_NUM_NOT_A_NUM), 0);
}

void test_bignum_int_compare_zero_null()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(NULL), 0);
}

void test_bignum_int_compare_zero_empty()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(""), 0);
}

void test_bignum_int_compare_zero_blank()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" "), 0);
}

void test_bignum_int_compare_zero_blank_space()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\r\n"), 0);
}

void test_bignum_int_compare_zero_blank_tab()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\t\r\n"), 0);
}

void test_bignum_int_compare_zero_blank_newline()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\r\n"), 0);
}

void test_bignum_int_compare_zero_blank_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\n"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t"), 0);
}

void test_bignum_int_compare_zero_blank_space_newline()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \n"), 0);
}

void test_bignum_int_compare_zero_blank_space_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \r"), 0);
}

void test_bignum_int_compare_zero_blank_tab_newline()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\t\n"), 0);
}

void test_bignum_int_compare_zero_blank_tab_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\t\r"), 0);
}

void test_bignum_int_compare_zero_blank_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \n\r"), 0);
}

void test_bignum_int_compare_zero_blank_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero("\t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank_space_tab_newline_carriage_return()
{
    CU_ASSERT_NOT_EQUAL(bignum_int_compare_zero(" \t\n\r"), 0);
}

void test_bignum_int_compare_zero_blank