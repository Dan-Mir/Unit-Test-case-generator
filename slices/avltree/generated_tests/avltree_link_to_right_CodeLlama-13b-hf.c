
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/avltree.h"

void test_avltree_link_to_right_1()
{
    AVLTreeNode *parent = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(parent, node);
    CU_ASSERT_EQUAL(parent->right, node);
    CU_ASSERT_EQUAL(node->parent, parent);
    free(parent);
    free(node);
}

void test_avltree_link_to_right_2()
{
    AVLTreeNode *parent = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(parent, node);
    CU_ASSERT_EQUAL(parent->right, node);
    CU_ASSERT_EQUAL(node->parent, parent);
    free(parent);
    free(node);
}

void test_avltree_link_to_right_3()
{
    AVLTreeNode *parent = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(parent, node);
    CU_ASSERT_EQUAL(parent->right, node);
    CU_ASSERT_EQUAL(node->parent, parent);
    free(parent);
    free(node);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of avl_tree_link_to_right_1", test_avltree_link_to_right_1)) ||
        (NULL == CU_add_test(pSuite, "test of avl_tree_link_to_right_2", test_avltree_link_to_right_2)) ||
        (NULL == CU_add_test(pSuite, "test of avl_tree_link_to_right_3", test_avltree_link_to_right_3)))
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
