
#include "../../../codebase/arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_free_null()
{
    arraylist_free(NULL);
}

void test_arraylist_free_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_free(arraylist);
}

void test_arraylist_free_with_free_value_func()
{
    ArrayList *arraylist = arraylist_new(free, 1);
    arraylist_append(arraylist, "hello");
    arraylist_free(arraylist);
}

void test_arraylist_free_with_free_value_func_and_data()
{
    ArrayList *arraylist = arraylist_new(free, 1);
    arraylist_append(arraylist, "hello");
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_free", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        (NULL == CU_add_test(pSuite, "test_arraylist_free_null", test_arraylist_free_null)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_free_empty", test_arraylist_free_empty)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_free_with_free_value_func", test_arraylist_free_with_free_value_func)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_free_with_free_value_func_and_data", test_arraylist_free_with_free_value_func_and_data))
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

void test_arraylist_get_null()
{
    arraylist_get(NULL, 0);
}

void test_arraylist_get_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_get(arraylist, 0);
}

void test_arraylist_get_with_data()
{
    ArrayList *arraylist = arraylist_new(NULL, 1);
    arraylist_append(arraylist, "hello");
    arraylist_get(arraylist, 0);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_get", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        (NULL == CU_add_test(pSuite, "test_arraylist_get_null", test_arraylist_get_null)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_get_empty", test_arraylist_get_empty)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_get_with_data", test_arraylist_get_with_data))
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

int arraylist_insert(ArrayList *arraylist, unsigned int index, ArrayListValue data)
{
    if (index > arraylist->length) {
        return -1;
    }
    if (arraylist->length == arraylist->_allocated) {
        arraylist->_allocated = arraylist->_allocated == 0 ? 1 : arraylist->_allocated * 2;
        arraylist->data = realloc(arraylist->data, arraylist->_allocated * sizeof(ArrayListValue));
    }
    for (unsigned int i = arraylist->length; i > index; --i) {
        arraylist->data[i] = arraylist->data[i - 1];
    }
    arraylist->data[index] = data;
    arraylist->length++;
    return 0;
}

void test_arraylist_insert_null()
{
    arraylist_insert(NULL, 0, NULL);
}

void test_arraylist_insert_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_insert(arraylist, 0, NULL);
}

void test_arraylist_insert_with_data()
{
    ArrayList *arraylist = arraylist_new(NULL, 1);
    arraylist_insert(arraylist, 0, "hello");
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_insert", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        (NULL == CU_add_test(pSuite, "test_arraylist_insert_null", test_arraylist_insert_null)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_insert_empty", test_arraylist_insert_empty)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_insert_with_data", test_arraylist_insert_with_data))
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

unsigned int arraylist_length(ArrayList *arraylist)
{
    return arraylist->length;
}

void test_arraylist_length_null()
{
    arraylist_length(NULL);
}

void test_arraylist_length_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_length(arraylist);
}

void test_arraylist_length_with_data()
{
    ArrayList *arraylist = arraylist_new(NULL, 1);
    arraylist_append(arraylist, "hello");
    arraylist_length(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_length", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        (NULL == CU_add_test(pSuite, "test_arraylist_length_null", test_arraylist_length_null)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_length_empty", test_arraylist_length_empty)) ||
        (NULL == CU_add_test(pSuite, "test_arraylist_length_with_data", test_arraylist_length_with_data))
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length)
{
    ArrayList *arraylist = malloc(sizeof(ArrayList));
    arraylist->data = malloc(length * sizeof(ArrayListValue));
    arraylist->length = 0;
    arraylist->_allocated = length;
    arraylist->_free_value_func = free_value_func;
    return arraylist;
}

void test_arraylist_new_null()
{
    arraylist_new(NULL, 0);
}
