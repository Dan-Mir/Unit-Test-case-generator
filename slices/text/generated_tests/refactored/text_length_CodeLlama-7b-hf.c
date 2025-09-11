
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

unsigned int text_length(const Text *text)
{
    return text->length;
}

void test_text_length_empty()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char));
    text->data[0] = '\0';
    text->length = 0;
    text->_allocated = 1;
    CU_ASSERT_EQUAL(text_length(text), 0);
    free(text->data);
    free(text);
}

void test_text_length_one()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char));
    text->data[0] = 'a';
    text->length = 1;
    text->_allocated = 1;
    CU_ASSERT_EQUAL(text_length(text), 1);
    free(text->data);
    free(text);
}

void test_text_length_two()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 2);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->length = 2;
    text->_allocated = 2;
    CU_ASSERT_EQUAL(text_length(text), 2);
    free(text->data);
    free(text);
}

void test_text_length_three()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 3);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->length = 3;
    text->_allocated = 3;
    CU_ASSERT_EQUAL(text_length(text), 3);
    free(text->data);
    free(text);
}

void test_text_length_four()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 4);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->length = 4;
    text->_allocated = 4;
    CU_ASSERT_EQUAL(text_length(text), 4);
    free(text->data);
    free(text);
}

void test_text_length_five()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 5);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->length = 5;
    text->_allocated = 5;
    CU_ASSERT_EQUAL(text_length(text), 5);
    free(text->data);
    free(text);
}

void test_text_length_six()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 6);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->length = 6;
    text->_allocated = 6;
    CU_ASSERT_EQUAL(text_length(text), 6);
    free(text->data);
    free(text);
}

void test_text_length_seven()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 7);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->length = 7;
    text->_allocated = 7;
    CU_ASSERT_EQUAL(text_length(text), 7);
    free(text->data);
    free(text);
}

void test_text_length_eight()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 8);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->length = 8;
    text->_allocated = 8;
    CU_ASSERT_EQUAL(text_length(text), 8);
    free(text->data);
    free(text);
}

void test_text_length_nine()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 9);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->data[8] = 'i';
    text->length = 9;
    text->_allocated = 9;
    CU_ASSERT_EQUAL(text_length(text), 9);
    free(text->data);
    free(text);
}

void test_text_length_ten()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 10);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->data[8] = 'i';
    text->data[9] = 'j';
    text->length = 10;
    text->_allocated = 10;
    CU_ASSERT_EQUAL(text_length(text), 10);
    free(text->data);
    free(text);
}

void test_text_length_eleven()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 11);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->data[8] = 'i';
    text->data[9] = 'j';
    text->data[10] = 'k';
    text->length = 11;
    text->_allocated = 11;
    CU_ASSERT_EQUAL(text_length(text), 11);
    free(text->data);
    free(text);
}

void test_text_length_twelve()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 12);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->data[8] = 'i';
    text->data[9] = 'j';
    text->data[10] = 'k';
    text->data[11] = 'l';
    text->length = 12;
    text->_allocated = 12;
    CU_ASSERT_EQUAL(text_length(text), 12);
    free(text->data);
    free(text);
}

void test_text_length_thirteen()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 13);
    text->data[0] = 'a';
    text->data[1] = 'b';
    text->data[2] = 'c';
    text->data[3] = 'd';
    text->data[4] = 'e';
    text->data[5] = 'f';
    text->data[6] = 'g';
    text->data[7] = 'h';
    text->data[8] = 'i';
    text->data[9] = 'j';
    text->data[10] = 'k';
    text->data[11] = 'l';
    text->data[12] = 'm';
   