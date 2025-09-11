
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"

static void test_huffman_tree_postorder_free_null()
{
    huffman_tree_postorder_free(NULL);
}

static void test_huffman_tree_postorder_free_empty()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = '\0';
    node->weight = 0;
    node->left = NULL;
    node->right = NULL;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_single()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_multiple()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->left->value = 'b';
    node->left->weight = 2;
    node->left->left = NULL;
    node->left->right = NULL;
    node->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->right->value = 'c';
    node->right->weight = 3;
    node->right->left = NULL;
    node->right->right = NULL;
    huffman_tree_postorder_free(node);
}

int main()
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
    if ((NULL == CU_add_test(pSuite, "test of huffman_tree_postorder_free()", test_huffman_tree_postorder_free_null)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_tree_postorder_free()", test_huffman_tree_postorder_free_empty)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_tree_postorder_free()", test_huffman_tree_postorder_free_single)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_tree_postorder_free()", test_huffman_tree_postorder_free_multiple)))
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
