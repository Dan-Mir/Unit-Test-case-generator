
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

Text *text_new()
{
    return text_new_with_size(16); /** initial default. */
}

void test_text_new_with_size()
{
    Text *text = text_new_with_size(16);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    text_free(text);
}

void test_text_new_with_size_2()
{
    Text *text = text_new_with_size(32);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 32);
    text_free(text);
}

void test_text_new_with_size_3()
{
    Text *text = text_new_with_size(64);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 64);
    text_free(text);
}

void test_text_new_with_size_4()
{
    Text *text = text_new_with_size(128);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 128);
    text_free(text);
}

void test_text_new_with_size_5()
{
    Text *text = text_new_with_size(256);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 256);
    text_free(text);
}

void test_text_new_with_size_6()
{
    Text *text = text_new_with_size(512);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 512);
    text_free(text);
}

void test_text_new_with_size_7()
{
    Text *text = text_new_with_size(1024);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 1024);
    text_free(text);
}

void test_text_new_with_size_8()
{
    Text *text = text_new_with_size(2048);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 2048);
    text_free(text);
}

void test_text_new_with_size_9()
{
    Text *text = text_new_with_size(4096);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 4096);
    text_free(text);
}

void test_text_new_with_size_10()
{
    Text *text = text_new_with_size(8192);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 8192);
    text_free(text);
}

void test_text_new_with_size_11()
{
    Text *text = text_new_with_size(16384);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16384);
    text_free(text);
}

void test_text_new_with_size_12()
{
    Text *text = text_new_with_size(32768);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 32768);
    text_free(text);
}

void test_text_new_with_size_13()
{
    Text *text = text_new_with_size(65536);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 65536);
    text_free(text);
}

void test_text_new_with_size_14()
{
    Text *text = text_new_with_size(131072);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 131072);
    text_free(text);
}

void test_text_new_with_size_15()
{
    Text *text = text_new_with_size(262144);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 262144);
    text_free(text);
}

void test_text_new_with_size_16()
{
    Text *text = text_new_with_size(524288);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 524288);
    text_free(text);
}

void test_text_new_with_size_17()
{
    Text *text = text_new_with_size(1048576);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 1048576);
    text_free(text);
}

void test_text_new_with_size_18()
{
    Text *text = text_new_with_size(2097152);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 2097152);
    text_free(text);
}

void test_text_new_with_size_19()
{
    Text *text = text_new_with_size(4194304);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 4194304);
    text_free(text);
}

void test_text_new_with_size_20()
{
    Text *text = text_new_with_size(8388608);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 8388608);
    text_free(text);
}

void test_text_new_with_size_21()
{
    Text *text = text_new_with_size(16777216);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16777216);
    text_free(text);
}

void test_text_new_with_size_22()
{
    Text *text = text_new_with_size(33554432);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 33554432);
    text_free(text);
}

void test_text_new_with_size_23()
{
    Text *text = text_new_with_size(67108864);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 67108864);
    text_free(text);
}

void test_text_new_with_size_24()
{
    Text *text = text_new_with_size(134217728);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 134217728);
    text_free(text);
}

void test_text_new_with_size_25()
{
    Text *text = text_new_with_size(268435456);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 268435456);
    text_free(text);
}

void test_text_new_with_size_26()
{
    Text *text = text_new_with_size(536870912);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 536870912);
    text_free(text);
}

void test_text_new_with_size_27()
{
    Text *text = text_new_with_size(1073741824);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 1073741824);
    text_free(text);
}

void test_text_new_with_size_28()
{
   