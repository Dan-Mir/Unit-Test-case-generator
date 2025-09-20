
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/list.h"

#define LIST_PREPEND_TEST_CASE_NAME(NAME) test_list_prepend_##NAME
#define LIST_PREPEND_TEST_CASE(NAME) \
    void LIST_PREPEND_TEST_CASE_NAME(NAME)() \
    { \
        List *list = list_new(); \
        CU_ASSERT_PTR_NOT_NULL_FATAL(list); \
        CU_ASSERT_EQUAL(list_prepend(list, NAME), 0); \
        CU_ASSERT_EQUAL(list->length, 1); \
        CU_ASSERT_EQUAL(list->head->data.i, NAME); \
        CU_ASSERT_EQUAL(list->tail->data.i, NAME); \
        CU_ASSERT_PTR_NULL(list->head->prev); \
        CU_ASSERT_PTR_NULL(list->tail->next); \
        list_free(list); \
    }

LIST_PREPEND_TEST_CASE(1)
LIST_PREPEND_TEST_CASE(2)
LIST_PREPEND_TEST_CASE(3)

int main()
{
    CU_pSuite pSuite = NULL;

    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("list_prepend", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "list_prepend_1", LIST_PREPEND_TEST_CASE_NAME(1))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "list_prepend_2", LIST_PREPEND_TEST_CASE_NAME(2))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "list_prepend_3", LIST_PREPEND_TEST_CASE_NAME(3))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
