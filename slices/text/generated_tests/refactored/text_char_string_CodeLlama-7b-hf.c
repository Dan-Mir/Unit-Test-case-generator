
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

const char *text_char_string(const Text *text)
{
    return text->data;
}

void test_text_char_string_empty()
{
    Text *text = text_new();
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 0);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "");
    text_free(text);
}

void test_text_char_string_one()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 1);
    CU_ASSERT_EQUAL(text->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "a");
    text_free(text);
}

void test_text_char_string_two()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 2);
    CU_ASSERT_EQUAL(text->_allocated, 2);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "ab");
    text_free(text);
}

void test_text_char_string_three()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 3);
    CU_ASSERT_EQUAL(text->_allocated, 4);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abc");
    text_free(text);
}

void test_text_char_string_four()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 4);
    CU_ASSERT_EQUAL(text->_allocated, 4);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcd");
    text_free(text);
}

void test_text_char_string_five()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 5);
    CU_ASSERT_EQUAL(text->_allocated, 8);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcde");
    text_free(text);
}

void test_text_char_string_six()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 6);
    CU_ASSERT_EQUAL(text->_allocated, 8);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdef");
    text_free(text);
}

void test_text_char_string_seven()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 7);
    CU_ASSERT_EQUAL(text->_allocated, 8);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefg");
    text_free(text);
}

void test_text_char_string_eight()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 8);
    CU_ASSERT_EQUAL(text->_allocated, 8);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefgh");
    text_free(text);
}

void test_text_char_string_nine()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    text_append_char(text, 'i');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 9);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefghi");
    text_free(text);
}

void test_text_char_string_ten()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    text_append_char(text, 'i');
    text_append_char(text, 'j');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 10);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefghij");
    text_free(text);
}

void test_text_char_string_eleven()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    text_append_char(text, 'i');
    text_append_char(text, 'j');
    text_append_char(text, 'k');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 11);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefghijk");
    text_free(text);
}

void test_text_char_string_twelve()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    text_append_char(text, 'i');
    text_append_char(text, 'j');
    text_append_char(text, 'k');
    text_append_char(text, 'l');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 12);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefghijkl");
    text_free(text);
}

void test_text_char_string_thirteen()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append_char(text, 'b');
    text_append_char(text, 'c');
    text_append_char(text, 'd');
    text_append_char(text, 'e');
    text_append_char(text, 'f');
    text_append_char(text, 'g');
    text_append_char(text, 'h');
    text_append_char(text, 'i');
    text_append_char(text, 'j');
    text_append_char(text, 'k');
    text_append_char(text, 'l');
    text_append_char(text, 'm');
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 13);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    CU_ASSERT_STRING_EQUAL(text_char_string(text), "abcdefghijklm");
    text_free(text);
}

void test_text_char_string_fourteen()
{
    Text *text = text_new();
    text_append_char(text, 'a');
    text_append