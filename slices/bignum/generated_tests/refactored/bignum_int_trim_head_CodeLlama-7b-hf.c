
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static size_t bignum_int_trim_head(char *num, size_t len)
{
    int blank = 0;
    for (int i = 0; i < len; ++i) {
        if (char_is_blank(num[i])) {
            ++blank;
        } else {
            break;
        }
    }

    size_t new_len = len - blank;
    if (blank > 0) {
        memmove(num, &num[blank], new_len + 1);
    }

    return new_len;
}

static void test_bignum_int_trim_head_empty()
{
    char num[10] = "";
    size_t len = 0;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 0);
}

static void test_bignum_int_trim_head_blank()
{
    char num[10] = "    ";
    size_t len = 4;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 0);
}

static void test_bignum_int_trim_head_normal()
{
    char num[10] = "1234567890";
    size_t len = 10;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head()
{
    char num[10] = "   1234567890";
    size_t len = 14;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_tail()
{
    char num[10] = "1234567890    ";
    size_t len = 14;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_2()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_3()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_4()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_5()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_6()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_7()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_8()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_9()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_10()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_11()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_12()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_13()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_14()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_15()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_16()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_17()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int_trim_head_blank_head_tail_18()
{
    char num[10] = "   1234567890    ";
    size_t len = 18;
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_EQUAL(strcmp(num, "1234567890"), 0);
}

static void test_bignum_int