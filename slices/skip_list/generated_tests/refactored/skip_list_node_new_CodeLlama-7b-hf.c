
#include "../../../codebase/skip_list_node_new.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>

void test_skip_list_node_new_1()
{
    SkipListNode *node = skip_list_node_new(1, "1", "1");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_NOT_NULL(node->next_array);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_STRING_EQUAL(node->key, "1");
    CU_ASSERT_STRING_EQUAL(node->value, "1");
    free(node);
}

void test_skip_list_node_new_2()
{
    SkipListNode *node = skip_list_node_new(2, "1", "1");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_NOT_NULL(node->next_array);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_STRING_EQUAL(node->key, "1");
    CU_ASSERT_STRING_EQUAL(node->value, "1");
    free(node);
}

void test_skip_list_node_new_3()
{
    SkipListNode *node = skip_list_node_new(3, "1", "1");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_NOT_NULL(node->next_array);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NOT_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_STRING_EQUAL(node->key, "1");
    CU_ASSERT_STRING_EQUAL(node->value, "1");
    free(node);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_skip_list_node_new", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_skip_list_node_new_1", test_skip_list_node_new_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_skip_list_node_new_2", test_skip_list_node_new_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_skip_list_node_new_3", test_skip_list_node_new_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
