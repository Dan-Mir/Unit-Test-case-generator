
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

Text *text_append(Text *text, char ch)
{
    if ((text->length + 1) >= text->_allocated) {
        text->_allocated += 16;
        text->data = (char *)realloc(text->data, text->_allocated);
    }

    text->data[text->length] = ch;
    ++(text->length);
    text->data[text->length] = '\0';
    return text;
}

void test_text_append_empty()
{
    Text *text = text_new();
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16);

    text_append(text, 'a');
    CU_ASSERT_EQUAL(text->length, 1);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], '\0');

    text_append(text, 'b');
    CU_ASSERT_EQUAL(text->length, 2);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], '\0');

    text_append(text, 'c');
    CU_ASSERT_EQUAL(text->length, 3);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], '\0');

    text_append(text, 'd');
    CU_ASSERT_EQUAL(text->length, 4);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], '\0');

    text_append(text, 'e');
    CU_ASSERT_EQUAL(text->length, 5);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], '\0');

    text_append(text, 'f');
    CU_ASSERT_EQUAL(text->length, 6);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], '\0');

    text_append(text, 'g');
    CU_ASSERT_EQUAL(text->length, 7);
    CU_ASSERT_EQUAL(text->data[0], 'a');
    CU_ASSERT_EQUAL(text->data[1], 'b');
    CU_ASSERT_EQUAL(text->data[2], 'c');
    CU_ASSERT_EQUAL(text->data[3], 'd');
    CU_ASSERT_EQUAL(text->data[4], 'e');
    CU_ASSERT_EQUAL(text->data[5], 'f');
    CU_ASSERT_EQUAL(text->data[6], 'g');
    CU_ASSERT_EQUAL(text->data[7], '\0');

    text_append(text, 'h');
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

    text_append(text, 'i');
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

    text_append(text, 'j');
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

    text_append(text, 'k');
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

    text_append(text, 'l');
    CU_ASSERT_EQUAL(text->length, 12);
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
    CU_ASSERT_EQUAL(text->data[11], 'l');
    CU_ASSERT_EQUAL(text->data[12], '\0');

    text_append(text, 'm');
    CU_ASSERT_EQUAL(text->length, 13);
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
    CU_ASSERT_EQUAL(text->data[11], 'l');
    CU_ASSERT_EQUAL(text->data[12], 'm');
    CU_ASSERT_EQUAL(text->data[13], '\0');

    text_append(text, 'n');
    CU_ASSERT_EQUAL(text->length, 14);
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
    CU_ASSERT_EQUAL(text->data[11], 'l');
    CU_ASSERT_EQUAL(text->data[12], 'm