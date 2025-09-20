#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern);

void test_kmp_string_match_empty_text()
{
    const char *text = "";
    const char *pattern = "abc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, -1);
}

void test_kmp_string_match_empty_pattern()
{
    const char *text = "abc";
    const char *pattern = "";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, -1);
}

void test_kmp_string_match_no_match()
{
    const char *text = "abc";
    const char *pattern = "abcd";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, -1);
}

void test_kmp_string_match_match()
{
    const char *text = "abc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_at_end()
{
    const char *text = "abc";
    const char *pattern = "c";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_at_beginning()
{
    const char *text = "abc";
    const char *pattern = "a";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_at_middle()
{
    const char *text = "abc";
    const char *pattern = "b";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 1);
}

void test_kmp_string_match_match_multiple()
{
    const char *text = "abcabc";
    const char *pattern = "abc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_end()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_beginning()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_2()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_3()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_4()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_5()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_6()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_7()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_8()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_9()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_10()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_11()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_12()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_13()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_14()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_15()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_16()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_17()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_18()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_19()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_20()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_21()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_22()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_23()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_24()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_25()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_26()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_27()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_28()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_29()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_30()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_31()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_32()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_33()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_34()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_35()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_36()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_37()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_38()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_39()
{
    const char *text = "abcabc";
    const char *pattern = "bc";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 2);
}

void test_kmp_string_match_match_multiple_at_middle_40()
{
    const char *text = "abcabc";
    const char *pattern = "ab";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT_EQUAL(result, 0);
}

void test_kmp_string_match_match_multiple_at_middle_41()
{
    const char *text = "abcabc";
    const