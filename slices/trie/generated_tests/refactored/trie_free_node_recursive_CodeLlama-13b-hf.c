
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"

static void test_trie_free_node_recursive_1()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_create(10);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_create(10);
    hash_table_insert(node->children, "b", child1);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_create(10);
    hash_table_insert(node->children, "c", child2);

    trie_free_node_recursive(node);
}

static void test_trie_free_node_recursive_2()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_create(10);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_create(10);
    hash_table_insert(node->children, "b", child1);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_create(10);
    hash_table_insert(node->children, "c", child2);

    TrieNode *child3 = (TrieNode *)malloc(sizeof(TrieNode));
    child3->data = 'd';
    child3->ending = false;
    child3->children = hash_table_create(10);
    hash_table_insert(node->children, "d", child3);

    trie_free_node_recursive(node);
}

static void test_trie_free_node_recursive_3()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_create(10);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_create(10);
    hash_table_insert(node->children, "b", child1);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_create(10);
    hash_table_insert(node->children, "c", child2);

    TrieNode *child3 = (TrieNode *)malloc(sizeof(TrieNode));
    child3->data = 'd';
    child3->ending = false;
    child3->children = hash_table_create(10);
    hash_table_insert(node->children, "d", child3);

    TrieNode *child4 = (TrieNode *)malloc(sizeof(TrieNode));
    child4->data = 'e';
    child4->ending = false;
    child4->children = hash_table_create(10);
    hash_table_insert(node->children, "e", child4);

    trie_free_node_recursive(node);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("trie_free_node_recursive", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of trie_free_node_recursive()", test_trie_free_node_recursive_1)) ||
        (NULL == CU_add_test(pSuite, "test of trie_free_node_recursive()", test_trie_free_node_recursive_2)) ||
        (NULL == CU_add_test(pSuite, "test of trie_free_node_recursive()", test_trie_free_node_recursive_3)))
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
