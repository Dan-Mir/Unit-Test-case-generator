
#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_sunday_text_match_empty_text(void)
{
    const char *text = "";
    const char *pattern = "abc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, -1);
}

void test_sunday_text_match_empty_pattern(void)
{
    const char *text = "abc";
    const char *pattern = "";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 0);
}

void test_sunday_text_match_no_match(void)
{
    const char *text = "abc";
    const char *pattern = "abcd";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, -1);
}

void test_sunday_text_match_match(void)
{
    const char *text = "abc";
    const char *pattern = "abc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 0);
}

void test_sunday_text_match_match_with_space(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_2(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_3(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_4(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_5(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_6(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_7(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_8(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_9(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_10(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_11(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_12(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_13(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_14(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_15(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_16(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_17(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_18(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_19(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_20(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_21(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_22(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_23(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_24(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_25(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_26(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_27(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_28(void)
{
    const char *text = "abc";
    const char *pattern = "ab c";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1);
}

void test_sunday_text_match_match_with_space_29(void)
{
    const char *text = "abc";
    const char *pattern = "a bc";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT_EQUAL(result, 1