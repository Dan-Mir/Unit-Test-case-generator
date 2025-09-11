
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

#define TEST_SKIP_LIST_FREE_NODE_NAME "test_skip_list_free_node"

static SkipList *list = NULL;
static SkipListNode *node = NULL;

static void test_skip_list_free_node_setup(void)
{
    list = skip_list_create(NULL, NULL);
    node = (SkipListNode *)malloc(sizeof(SkipListNode));
    node->key = (SkipListKey)malloc(sizeof(char) * 10);
    node->value = (SkipListValue)malloc(sizeof(char) * 10);
    node->next_array = (SkipListNode **)malloc(sizeof(SkipListNode *) * 10);
}

static void test_skip_list_free_node_teardown(void)
{
    skip_list_free(list);
    free(node->key);
    free(node->value);
    free(node->next_array);
    free(node);
}

static void test_skip_list_free_node_null_list(void)
{
    skip_list_free_node(NULL, node);
}

static void test_skip_list_free_node_null_node(void)
{
    skip_list_free_node(list, NULL);
}

static void test_skip_list_free_node_normal(void)
{
    skip_list_free_node(list, node);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite(TEST_SKIP_LIST_FREE_NODE_NAME,
                          test_skip_list_free_node_setup,
                          test_skip_list_free_node_teardown);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_skip_list_free_node_null_list", test_skip_list_free_node_null_list)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_free_node_null_node", test_skip_list_free_node_null_node)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_free_node_normal", test_skip_list_free_node_normal))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

#define TEST_SKIP_LIST_FREE_NAME "test_skip_list_free"

static SkipList *list = NULL;

static void test_skip_list_free_setup(void)
{
    list = skip_list_create(NULL, NULL);
}

static void test_skip_list_free_teardown(void)
{
    skip_list_free(list);
}

static void test_skip_list_free_null_list(void)
{
    skip_list_free(NULL);
}

static void test_skip_list_free_normal(void)
{
    skip_list_free(list);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite(TEST_SKIP_LIST_FREE_NAME,
                          test_skip_list_free_setup,
                          test_skip_list_free_teardown);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_skip_list_free_null_list", test_skip_list_free_null_list)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_free_normal", test_skip_list_free_normal))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

#define TEST_SKIP_LIST_CREATE_NAME "test_skip_list_create"

static SkipList *list = NULL;

static void test_skip_list_create_setup(void)
{
    list = skip_list_create(NULL, NULL);
}

static void test_skip_list_create_teardown(void)
{
    skip_list_free(list);
}

static void test_skip_list_create_null_compare_func(void)
{
    list = skip_list_create(NULL, NULL);
}

static void test_skip_list_create_null_free_key_func(void)
{
    list = skip_list_create(NULL, NULL);
}

static void test_skip_list_create_null_free_value_func(void)
{
    list = skip_list_create(NULL, NULL);
}

static void test_skip_list_create_normal(void)
{
    list = skip_list_create(NULL, NULL);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite(TEST_SKIP_LIST_CREATE_NAME,
                          test_skip_list_create_setup,
                          test_skip_list_create_teardown);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_skip_list_create_null_compare_func", test_skip_list_create_null_compare_func)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_create_null_free_key_func", test_skip_list_create_null_free_key_func)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_create_null_free_value_func", test_skip_list_create_null_free_value_func)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_create_normal", test_skip_list_create_normal))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

#define TEST_SKIP_LIST_INSERT_NAME "test_skip_list_insert"

static SkipList *list = NULL;
static SkipListKey key = NULL;
static SkipListValue value = NULL;

static void test_skip_list_insert_setup(void)
{
    list = skip_list_create(NULL, NULL);
    key = (SkipListKey)malloc(sizeof(char) * 10);
    value = (SkipListValue)malloc(sizeof(char) * 10);
}

static void test_skip_list_insert_teardown(void)
{
    skip_list_free(list);
    free(key);
    free(value);
}

static void test_skip_list_insert_null_list(void)
{
    skip_list_insert(NULL, key, value);
}

static void test_skip_list_insert_null_key(void)
{
    skip_list_insert(list, NULL, value);
}

static void test_skip_list_insert_null_value(void)
{
    skip_list_insert(list, key, NULL);
}

static void test_skip_list_insert_normal(void)
{
    skip_list_insert(list, key, value);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite(TEST_SKIP_LIST_INSERT_NAME,
                          test_skip_list_insert_setup,
                          test_skip_list_insert_teardown);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_skip_list_insert_null_list", test_skip_list_insert_null_list)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_insert_null_key", test_skip_list_insert_null_key)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_insert_null_value", test_skip_list_insert_null_value)) ||
        (NULL == CU_add_test(pSuite, "test_skip_list_insert_normal", test_skip_list_insert_normal))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
