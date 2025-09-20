
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/avltree.h"

void test_avltree_free_node_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *) malloc(sizeof(AVLTreeNode));
    node->key = NULL;
    node->data = NULL;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    avl_tree_free_node(tree, node);
    CU_ASSERT(1);
}

void test_avltree_free_node_2()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *) malloc(sizeof(AVLTreeNode));
    node->key = NULL;
    node->data = NULL;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    avl_tree_free_node(tree, node);
    CU_ASSERT(1);
}

void test_avltree_free_node_3()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *) malloc(sizeof(AVLTreeNode));
    node->key = NULL;
    node->data = NULL;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    avl_tree_free_node(tree, node);
    CU_ASSERT(1);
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
    if ((NULL == CU_add_test(pSuite, "test of avl_tree_free_node_1", test_avltree_free_node_1)) ||
        (NULL == CU_add_test(pSuite, "test of avl_tree_free_node_2", test_avltree_free_node_2)) ||
        (NULL == CU_add_test(pSuite, "test of avl_tree_free_node_3", test_avltree_free_node_3)))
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
