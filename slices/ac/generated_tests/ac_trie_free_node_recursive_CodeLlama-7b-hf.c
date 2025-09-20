#include "../../../codebase/ac.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h> /* per NULL */


static void test_ac_trie_free_node_recursive_null_node(void)
{
    /* Deve essere no-op e non crashare */
    ac_trie_free_node_recursive(NULL);
}

static void test_ac_trie_free_node_recursive_empty_node(void)
{
    /* Nodo “grezzo” azzerato, senza creare strutture interne */
    ACTrieNode *node = (ACTrieNode *)calloc(1, sizeof(ACTrieNode));

    ac_trie_free_node_recursive(node);
}


static void test_ac_trie_free_recursive_via_public_api(void)
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_PTR_NOT_NULL_FATAL(trie);

    const char *words[] = {
        "test","test1","test2","test3","test4","test5",
        "alpha","beta","gamma","delta","epsilon",
        "abc","abd","abe","abf","zzz","zz","z"
    };
    const size_t n = sizeof(words)/sizeof(words[0]);
    for (size_t i = 0; i < n; ++i) {
        CU_ASSERT_EQUAL(ac_trie_insert(trie, words[i],
                          (unsigned)strlen(words[i])), 0);
    }

    ac_trie_free(trie);
}


int main(void)
{
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite =
        CU_add_suite("Suite_ac_trie_free_node_recursive", NULL, NULL);
    if (!suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (   CU_add_test(suite, "null node",
                       test_ac_trie_free_node_recursive_null_node) == NULL
        ||  CU_add_test(suite, "empty node",
                       test_ac_trie_free_node_recursive_empty_node) == NULL
        ||  CU_add_test(suite, "recursive free via public API",
                       test_ac_trie_free_recursive_via_public_api) == NULL )
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
