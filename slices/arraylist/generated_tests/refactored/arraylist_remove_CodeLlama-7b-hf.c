
#include "arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_remove_empty_arraylist()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_index_out_of_range()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_single_element()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "world"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_out_of_range()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 10);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "hello"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[1], "world"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 1);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "hello"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_2()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "world"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_3()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_4()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "world"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[1], "!"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_5()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 1);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "hello"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[1], "!"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_6()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 2);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "hello"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[1], "world"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_7()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 1);
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 0);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "!"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_8()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 2);
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_remove(arraylist, 1);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_EQUAL(strcmp((char *) arraylist->data[0], "hello"), 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_multiple_elements_with_index_in_range_9()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (ArrayListValue) "world");
    CU_ASSERT_EQUAL(result, 0);
    result = arraylist_append(arraylist, (