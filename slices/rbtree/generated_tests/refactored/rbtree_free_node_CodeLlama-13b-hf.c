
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

void test_rbtree_free_node_1()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = "value";
    data->next = NULL;
    node->data = data;
    node->key = "key";
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->color = RED;

    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_2()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = "value";
    data->next = NULL;
    node->data = data;
    node->key = "key";
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->color = RED;

    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_3()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = "value";
    data->next = NULL;
    node->data = data;
    node->key = "key";
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->color = RED;

    rb_tree_free_node(&tree, node);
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
    if ((NULL == CU_add_test(pSuite, "test of rb_tree_free_node_1", test_rbtree_free_node_1)) ||
        (NULL == CU_add_test(pSuite, "test of rb_tree_free_node_2", test_rbtree_free_node_2)) ||
        (NULL == CU_add_test(pSuite, "test of rb_tree_free_node_3", test_rbtree_free_node_3)))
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
