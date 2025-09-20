
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/bm.h"

#define BM_TEST_STRING_MATCH(text, pattern, expected) \
    do { \
        int actual = bm_string_match(text, pattern); \
        CU_ASSERT_EQUAL(actual, expected); \
    } while (0)

#define BM_TEST_TEXT_MATCH(text, text_len, pattern, pat_len, expected) \
    do { \
        int actual = bm_text_match(text, text_len, pattern, pat_len); \
        CU_ASSERT_EQUAL(actual, expected); \
    } while (0)

static void test_bm_calculate_bad_chars_1(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_2(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_3(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_4(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_5(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_6(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_7(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_8(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_9(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_10(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_11(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_12(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_13(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_14(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_15(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_16(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_17(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_18(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_19(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_20(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_21(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_22(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_23(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_24(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 0);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 2);
}

static void test_bm_calculate_bad_chars_25(void)
{
    int bad_chars[256];
    bm_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['