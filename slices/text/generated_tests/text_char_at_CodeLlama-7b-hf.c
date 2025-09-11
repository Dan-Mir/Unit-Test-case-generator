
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

char text_char_at(const Text *text, unsigned int index)
{
    if (index >= text->length) {
        return CHAR_NIL;
    } else {
        return text->data[index];
    }
}

void test_text_char_at_empty()
{
    Text *text = text_new("");
    CU_ASSERT_EQUAL(text_char_at(text, 0), CHAR_NIL);
    text_free(text);
}

void test_text_char_at_one()
{
    Text *text = text_new("a");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    text_free(text);
}

void test_text_char_at_two()
{
    Text *text = text_new("ab");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    text_free(text);
}

void test_text_char_at_three()
{
    Text *text = text_new("abc");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    text_free(text);
}

void test_text_char_at_four()
{
    Text *text = text_new("abcd");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    text_free(text);
}

void test_text_char_at_five()
{
    Text *text = text_new("abcde");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    text_free(text);
}

void test_text_char_at_six()
{
    Text *text = text_new("abcdef");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    text_free(text);
}

void test_text_char_at_seven()
{
    Text *text = text_new("abcdefg");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    text_free(text);
}

void test_text_char_at_eight()
{
    Text *text = text_new("abcdefgh");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    text_free(text);
}

void test_text_char_at_nine()
{
    Text *text = text_new("abcdefghi");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
    text_free(text);
}

void test_text_char_at_ten()
{
    Text *text = text_new("abcdefghij");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
    CU_ASSERT_EQUAL(text_char_at(text, 9), 'j');
    text_free(text);
}

void test_text_char_at_eleven()
{
    Text *text = text_new("abcdefghijk");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
    CU_ASSERT_EQUAL(text_char_at(text, 9), 'j');
    CU_ASSERT_EQUAL(text_char_at(text, 10), 'k');
    text_free(text);
}

void test_text_char_at_twelve()
{
    Text *text = text_new("abcdefghijkl");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
    CU_ASSERT_EQUAL(text_char_at(text, 9), 'j');
    CU_ASSERT_EQUAL(text_char_at(text, 10), 'k');
    CU_ASSERT_EQUAL(text_char_at(text, 11), 'l');
    text_free(text);
}

void test_text_char_at_thirteen()
{
    Text *text = text_new("abcdefghijklm");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
    CU_ASSERT_EQUAL(text_char_at(text, 9), 'j');
    CU_ASSERT_EQUAL(text_char_at(text, 10), 'k');
    CU_ASSERT_EQUAL(text_char_at(text, 11), 'l');
    CU_ASSERT_EQUAL(text_char_at(text, 12), 'm');
    text_free(text);
}

void test_text_char_at_fourteen()
{
    Text *text = text_new("abcdefghijklmn");
    CU_ASSERT_EQUAL(text_char_at(text, 0), 'a');
    CU_ASSERT_EQUAL(text_char_at(text, 1), 'b');
    CU_ASSERT_EQUAL(text_char_at(text, 2), 'c');
    CU_ASSERT_EQUAL(text_char_at(text, 3), 'd');
    CU_ASSERT_EQUAL(text_char_at(text, 4), 'e');
    CU_ASSERT_EQUAL(text_char_at(text, 5), 'f');
    CU_ASSERT_EQUAL(text_char_at(text, 6), 'g');
    CU_ASSERT_EQUAL(text_char_at(text, 7), 'h');
    CU_ASSERT_EQUAL(text_char_at(text, 8), 'i');
   