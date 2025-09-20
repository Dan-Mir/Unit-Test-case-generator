#include "../test_common.h"
#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int sunday_string_match(const char *text, const char *pattern)
{
    return sunday_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_sunday_string_match_empty_text()
{
    const char *text = "";
    const char *pattern = "a";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_empty_pattern()
{
    const char *text = "a";
    const char *pattern = "";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_empty_text_empty_pattern()
{
    const char *text = "";
    const char *pattern = "";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern()
{
    const char *text = "a";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern()
{
    const char *text = "a";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix()
{
    const char *text = "ab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix()
{
    const char *text = "ab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_prefix()
{
    const char *text = "ba";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_prefix()
{
    const char *text = "ba";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix()
{
    const char *text = "bab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix()
{
    const char *text = "bab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle()
{
    const char *text = "babab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle()
{
    const char *text = "babab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix()
{
    const char *text = "bababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix()
{
    const char *text = "bababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix()
{
    const char *text = "bababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix()
{
    const char *text = "bababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle()
{
    const char *text = "babababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle()
{
    const char *text = "babababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix()
{
    const char *text = "bababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix()
{
    const char *text = "bababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix()
{
    const char *text = "bababababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix()
{
    const char *text = "bababababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle()
{
    const char *text = "babababababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle()
{
    const char *text = "babababababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix()
{
    const char *text = "bababababababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix()
{
    const char *text = "bababababababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababababababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_not_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix()
{
    const char *text = "babababababababababababab";
    const char *pattern = "b";
    int expected = 0;
    int actual = sunday_string_match(text, pattern);
    CU_ASSERT_EQUAL(actual, expected);
}

void test_sunday_string_match_text_is_pattern_with_suffix_and_prefix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix_and_middle_and_suffix_and_prefix_and_suffix()
{
    const char *text = "bababababababababababababab";
    const char *pattern = "a";
    int expected = 1;
    int actual =