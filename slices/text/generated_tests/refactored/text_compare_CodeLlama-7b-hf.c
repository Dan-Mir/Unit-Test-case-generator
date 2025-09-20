
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Text {
    char *data;
    unsigned int length;
    unsigned int _allocated;
} Text;

int text_compare(const Text *text1, const Text *text2);

void test_text_compare_empty_text()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 0);
}

void test_text_compare_same_text()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 0);
}

void test_text_compare_different_text()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "abd");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text2()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abd");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text3()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "abcd");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text4()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abcd");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text5()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "abcd");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text6()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abcd");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text7()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text8()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text9()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text10()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text11()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text12()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 0);
}

void test_text_compare_different_text13()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text14()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text15()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text16()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text17()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text18()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text19()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text20()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text21()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text22()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "ab");
    text_append(&text2, "abc");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

void test_text_compare_different_text23()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&text1, "abc");
    text_append(&text2, "ab");
    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
}

void test_text_compare_different_text24()
{
    Text text1 = {NULL, 0, 0};
    Text text2 = {NULL, 0, 0};
    text_append(&