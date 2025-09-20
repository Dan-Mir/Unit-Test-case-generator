
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"

void test_huffman_tree_free_null_tree(void)
{
    HuffmanTree *tree = NULL;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_null_root(void)
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    tree->root = NULL;
    huffman_tree_free(tree);
    free(tree);
}

void test_huffman_tree_free_normal(void)
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *root = malloc(sizeof(HuffmanNode));
    root->value = 'a';
    root->weight = 1;
    root->left = NULL;
    root->right = NULL;
    tree->root = root;
    huffman_tree_free(tree);
    free(tree);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of huffman_tree_free()", test_huffman_tree_free_null_tree)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_tree_free()", test_huffman_tree_free_null_root)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_tree_free()", test_huffman_tree_free_normal)))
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
