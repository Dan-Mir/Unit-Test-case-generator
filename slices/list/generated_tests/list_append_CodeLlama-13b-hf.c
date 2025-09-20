
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/list.h"

void test_list_insert_1()
{
    List *list = list_new();
    CU_ASSERT(list != NULL);
    CU_ASSERT(list->length == 0);
    CU_ASSERT(list->head == NULL);
    CU_ASSERT(list->tail == NULL);

    ListValue data = {
        .type = LIST_VALUE_TYPE_INT,
        .value = {
            .int_value = 1
        }
    };
    int ret = list_insert(list, data, 0);
    CU_ASSERT(ret == 0);
    CU_ASSERT(list->length == 1);
    CU_ASSERT(list->head != NULL);
    CU_ASSERT(list->tail != NULL);
    CU_ASSERT(list->head == list->tail);
    CU_ASSERT(list->head->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->head->data.value.int_value == 1);
    CU_ASSERT(list->head->prev == NULL);
    CU_ASSERT(list->head->next == NULL);

    list_free(list);
}

void test_list_insert_2()
{
    List *list = list_new();
    CU_ASSERT(list != NULL);
    CU_ASSERT(list->length == 0);
    CU_ASSERT(list->head == NULL);
    CU_ASSERT(list->tail == NULL);

    ListValue data1 = {
        .type = LIST_VALUE_TYPE_INT,
        .value = {
            .int_value = 1
        }
    };
    int ret = list_insert(list, data1, 0);
    CU_ASSERT(ret == 0);
    CU_ASSERT(list->length == 1);
    CU_ASSERT(list->head != NULL);
    CU_ASSERT(list->tail != NULL);
    CU_ASSERT(list->head == list->tail);
    CU_ASSERT(list->head->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->head->data.value.int_value == 1);
    CU_ASSERT(list->head->prev == NULL);
    CU_ASSERT(list->head->next == NULL);

    ListValue data2 = {
        .type = LIST_VALUE_TYPE_INT,
        .value = {
            .int_value = 2
        }
    };
    ret = list_insert(list, data2, 1);
    CU_ASSERT(ret == 0);
    CU_ASSERT(list->length == 2);
    CU_ASSERT(list->head != NULL);
    CU_ASSERT(list->tail != NULL);
    CU_ASSERT(list->head != list->tail);
    CU_ASSERT(list->head->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->head->data.value.int_value == 1);
    CU_ASSERT(list->head->prev == NULL);
    CU_ASSERT(list->head->next != NULL);
    CU_ASSERT(list->tail->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->tail->data.value.int_value == 2);
    CU_ASSERT(list->tail->prev != NULL);
    CU_ASSERT(list->tail->next == NULL);

    list_free(list);
}

void test_list_insert_3()
{
    List *list = list_new();
    CU_ASSERT(list != NULL);
    CU_ASSERT(list->length == 0);
    CU_ASSERT(list->head == NULL);
    CU_ASSERT(list->tail == NULL);

    ListValue data1 = {
        .type = LIST_VALUE_TYPE_INT,
        .value = {
            .int_value = 1
        }
    };
    int ret = list_insert(list, data1, 0);
    CU_ASSERT(ret == 0);
    CU_ASSERT(list->length == 1);
    CU_ASSERT(list->head != NULL);
    CU_ASSERT(list->tail != NULL);
    CU_ASSERT(list->head == list->tail);
    CU_ASSERT(list->head->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->head->data.value.int_value == 1);
    CU_ASSERT(list->head->prev == NULL);
    CU_ASSERT(list->head->next == NULL);

    ListValue data2 = {
        .type = LIST_VALUE_TYPE_INT,
        .value = {
            .int_value = 2
        }
    };
    ret = list_insert(list, data2, 1);
    CU_ASSERT(ret == 0);
    CU_ASSERT(list->length == 2);
    CU_ASSERT(list->head != NULL);
    CU_ASSERT(list->tail != NULL);
    CU_ASSERT(list->head != list->tail);
    CU_ASSERT(list->head->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->head->data.value.int_value == 1);
    CU_ASSERT(list->head->prev == NULL);
    CU_ASSERT(list->head->next != NULL);
    CU_ASSERT(list->tail->data.type == LIST_VALUE_TYPE_INT);
    CU_ASSERT(list->tail->data.value.int_value == 2);
    CU_ASSERT(list->tail->prev != NULL);
    CU_ASSERT(list->tail->next == NULL);

    list_free(list);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("list_insert", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of list_insert()", test_list_insert_1)) ||
        (NULL == CU_add_test(pSuite, "test of list_insert()", test_list_insert_2)) ||
        (NULL == CU_add_test(pSuite, "test of list_insert()", test_list_insert_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
