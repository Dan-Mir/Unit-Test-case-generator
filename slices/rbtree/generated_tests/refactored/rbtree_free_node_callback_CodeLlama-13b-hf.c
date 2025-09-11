
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include <CUnit/Automated.h>
#include "../../../codebase/rbtree.h"

static void test_rbtree_free_node_callback_1()
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node = rb_tree_node_create(1, NULL);
    rb_tree_insert_node(tree, node);
    rb_tree_free_node_callback(node, tree);
    CU_ASSERT(tree->num_nodes == 0);
    CU_ASSERT(tree->root == NULL);
    rb_tree_free(tree);
}

static void test_rbtree_free_node_callback_2()
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node = rb_tree_node_create(1, NULL);
    rb_tree_insert_node(tree, node);
    rb_tree_free_node_callback(node, tree);
    CU_ASSERT(tree->num_nodes == 0);
    CU_ASSERT(tree->root == NULL);
    rb_tree_free(tree);
}

static void test_rbtree_free_node_callback_3()
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node = rb_tree_node_create(1, NULL);
    rb_tree_insert_node(tree, node);
    rb_tree_free_node_callback(node, tree);
    CU_ASSERT(tree->num_nodes == 0);
    CU_ASSERT(tree->root == NULL);
    rb_tree_free(tree);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of rbtree_free_node_callback_1", test_rbtree_free_node_callback_1)) ||
        (NULL == CU_add_test(pSuite, "test of rbtree_free_node_callback_2", test_rbtree_free_node_callback_2)) ||
        (NULL == CU_add_test(pSuite, "test of rbtree_free_node_callback_3", test_rbtree_free_node_callback_3)))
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
