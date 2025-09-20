
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/list.h"

void test_list_insert_null_list(void)
{
    list_insert(NULL, "test", 0);
}

void test_list_insert_null_value(void)
{
    List *list = list_create();
    list_insert(list, NULL, 0);
    list_free(list);
}

void test_list_insert_empty_list(void)
{
    List *list = list_create();
    list_insert(list, "test", 0);
    list_free(list);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of list_insert() with NULL list", test_list_insert_null_list)) ||
        (NULL == CU_add_test(pSuite, "test of list_insert() with NULL value", test_list_insert_null_value)) ||
        (NULL == CU_add_test(pSuite, "test of list_insert() with empty list", test_list_insert_empty_list))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
