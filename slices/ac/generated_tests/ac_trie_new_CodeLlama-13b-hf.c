
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/ac.h"

void test_ac_trie_new_1()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    CU_ASSERT_PTR_NOT_NULL(trie->root);
    CU_ASSERT_EQUAL(trie->root->data, (char)0);
    CU_ASSERT_EQUAL(trie->root->ending, false);
    CU_ASSERT_EQUAL(trie->root->height, 0);
    CU_ASSERT_PTR_NOT_NULL(trie->root->children);
    CU_ASSERT_EQUAL(trie->root->failure, NULL);
    ac_trie_free(trie);
}

void test_ac_trie_new_2()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    CU_ASSERT_PTR_NOT_NULL(trie->root);
    CU_ASSERT_EQUAL(trie->root->data, (char)0);
    CU_ASSERT_EQUAL(trie->root->ending, false);
    CU_ASSERT_EQUAL(trie->root->height, 0);
    CU_ASSERT_PTR_NOT_NULL(trie->root->children);
    CU_ASSERT_EQUAL(trie->root->failure, NULL);
    ac_trie_free(trie);
}

void test_ac_trie_new_3()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL(trie);
    CU_ASSERT_PTR_NOT_NULL(trie->root);
    CU_ASSERT_EQUAL(trie->root->data, (char)0);
    CU_ASSERT_EQUAL(trie->root->ending, false);
    CU_ASSERT_EQUAL(trie->root->height, 0);
    CU_ASSERT_PTR_NOT_NULL(trie->root->children);
    CU_ASSERT_EQUAL(trie->root->failure, NULL);
    ac_trie_free(trie);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of ac_trie_new_1()", test_ac_trie_new_1)) ||
        (NULL == CU_add_test(pSuite, "test of ac_trie_new_2()", test_ac_trie_new_2)) ||
        (NULL == CU_add_test(pSuite, "test of ac_trie_new_3()", test_ac_trie_new_3)))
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
