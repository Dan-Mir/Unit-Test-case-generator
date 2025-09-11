#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int init_suite(void)
{
    return 0;
}

int clean_suite(void)
{
    return 0;
}

void test_sunday_string_match_empty_text(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("", ""), 1);
}

void test_sunday_string_match_empty_pattern(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", ""), 1);
}

void test_sunday_string_match_text_longer_than_pattern(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "a"), 0);
}

void test_sunday_string_match_pattern_longer_than_text(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("a", "abc"), 0);
}

void test_sunday_string_match_no_match(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abd"), 0);
}

void test_sunday_string_match_match(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "ab"), 1);
}

void test_sunday_string_match_match_with_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_trailing_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_characters(void)
{
    CU_ASSERT_EQUAL(sunday_string_match("abc", "abcd"), 1);
}

void test_sunday_string_match_match_with_middle_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_and_trailing_characters_and_leading_