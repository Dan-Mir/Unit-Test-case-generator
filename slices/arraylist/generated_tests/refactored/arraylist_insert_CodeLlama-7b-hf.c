
#include "arraylist.h"
#include "arraylist_insert.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <string.h>

void test_arraylist_insert_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_middle()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 0, "test2");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(arraylist->_allocated, 2);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_end()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 1, "test2");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(arraylist->_allocated, 2);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test2");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 2, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, -1, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_too_big()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 2, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative_and_too_big()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, -1, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative_and_too_big_2()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 2, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative_and_too_big_3()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, -1, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative_and_too_big_4()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, 0);

    int ret = arraylist_insert(arraylist, 0, "test");
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    ret = arraylist_insert(arraylist, 2, "test2");
    CU_ASSERT_EQUAL(ret, -1);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(arraylist->_allocated, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");

    arraylist_free(arraylist);
}

void test_arraylist_insert_invalid_index_negative_and_too_big_5()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU