
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_n_from(const char *string, int length)
{
    Text *text = text_new_with_size(length + 1);
    strncpy(text->data, string, length);
    text->data[length] = '\0';
    text->length = length;
    return text;
}

void test_text_n_from_empty()
{
    Text *text = text_n_from("", 0);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->data[0], '\0');
    text_free(text);
}

void test_text_n_from_one()
{
    Text *text = text_n_from("a", 1);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 1);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], '\0');
    text_free(text);
}

void test_text_n_from_two()
{
    Text *text = text_n_from("ab", 2);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 2);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], '\0');
    text_free(text);
}

void test_text_n_from_three()
{
    Text *text = text_n_from("abc", 3);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 3);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], '\0');
    text_free(text);
}

void test_text_n_from_four()
{
    Text *text = text_n_from("abcd", 4);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 4);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], '\0');
    text_free(text);
}

void test_text_n_from_five()
{
    Text *text = text_n_from("abcde", 5);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 5);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], '\0');
    text_free(text);
}

void test_text_n_from_six()
{
    Text *text = text_n_from("abcdef", 6);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 6);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], '\0');
    text_free(text);
}

void test_text_n_from_seven()
{
    Text *text = text_n_from("abcdefg", 7);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 7);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], '\0');
    text_free(text);
}

void test_text_n_from_eight()
{
    Text *text = text_n_from("abcdefgh", 8);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 8);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], 'h');
    CU_ASSERT_EQUAL(text->data[8], '\0');
    text_free(text);
}

void test_text_n_from_nine()
{
    Text *text = text_n_from("abcdefghi", 9);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 9);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], 'h');
    CU_ASSERT_EQUAL(text->data[8], 'i');
    CU_ASSERT_EQUAL(text->data[9], '\0');
    text_free(text);
}

void test_text_n_from_ten()
{
    Text *text = text_n_from("abcdefghij", 10);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 10);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], 'h');
    CU_ASSERT_EQUAL(text->data[8], 'i');
    CU_ASSERT_EQUAL(text->data[9], 'j');
    CU_ASSERT_EQUAL(text->data[10], '\0');
    text_free(text);
}

void test_text_n_from_eleven()
{
    Text *text = text_n_from("abcdefghijk", 11);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 11);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], 'h');
    CU_ASSERT_EQUAL(text->data[8], 'i');
    CU_ASSERT_EQUAL(text->data[9], 'j');
    CU_ASSERT_EQUAL(text->data[10], 'k');
    CU_ASSERT_EQUAL(text->data[11], '\0');
    text_free(text);
}

void test_text_n_from_twelve()
{
    Text *text = text_n_from("abcdefghijkl", 12);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 12);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], 'h');
    CU_ASSERT_EQUAL(text->data