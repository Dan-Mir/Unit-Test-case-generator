
#include "../../../codebase/ac.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <string.h>

static void test_ac_trie_free_node_recursive_null_node()
{
    ac_trie_free_node_recursive(NULL);
}

static void test_ac_trie_free_node_recursive_empty_node()
{
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    memset(node, 0, sizeof(ACTrieNode));

    ac_trie_free_node_recursive(node);

    free(node);
}

static void test_ac_trie_free_node_recursive_node_with_children()
{
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    memset(node, 0, sizeof(ACTrieNode));

    node->children = hash_table_new(10);

    ACTrieNode *child = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    memset(child, 0, sizeof(ACTrieNode));

    hash_table_insert(node->children, "child", child);

    ac_trie_free_node_recursive(node);

    free(node);
    free(child);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_ac_trie_free_node_recursive", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_ac_trie_free_node_recursive_null_node", test_ac_trie_free_node_recursive_null_node)) ||
        (NULL == CU_add_test(pSuite, "test_ac_trie_free_node_recursive_empty_node", test_ac_trie_free_node_recursive_empty_node)) ||
        (NULL == CU_add_test(pSuite, "test_ac_trie_free_node_recursive_node_with_children", test_ac_trie_free_node_recursive_node_with_children)))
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
