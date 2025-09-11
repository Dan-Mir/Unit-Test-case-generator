
#include "../test.h"
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

void test_bignum_int_trim_head_1()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_2()
{
    char num[] = "   1234567890";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_3()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_4()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_5()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_6()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_7()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_8()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_9()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_10()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_11()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_12()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_13()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_14()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_15()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_16()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_17()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_18()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_19()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_20()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_21()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_22()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_23()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_24()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_25()
{
    char num[] = "   1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_head(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

void test_bignum_int_trim_head_