
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"

void test_trie_free_null_trie()
{
    trie_free(NULL);
}

void test_trie_free_empty_trie()
{
    Trie *trie = trie_create();
    trie_free(trie);
}

void test_trie_free_trie_with_root_node()
{
    Trie *trie = trie_create();
    trie_insert(trie, "hello");
    trie_free(trie);
}

void test_trie_free_trie_with_multiple_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "hello");
    trie_insert(trie, "world");
    trie_insert(trie, "helloworld");
    trie_free(trie);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("trie_free", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_trie_free_null_trie", test_trie_free_null_trie)) ||
        (NULL == CU_add_test(pSuite, "test_trie_free_empty_trie", test_trie_free_empty_trie)) ||
        (NULL == CU_add_test(pSuite, "test_trie_free_trie_with_root_node", test_trie_free_trie_with_root_node)) ||
        (NULL == CU_add_test(pSuite, "test_trie_free_trie_with_multiple_nodes", test_trie_free_trie_with_multiple_nodes)))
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
