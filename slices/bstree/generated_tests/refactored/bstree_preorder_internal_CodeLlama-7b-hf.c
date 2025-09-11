
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static void test_bstree_preorder_internal_empty_bstree(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NULL(node);

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_one_node(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_two_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "2");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_three_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "3");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "2");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "3");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_four_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "3");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "4");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "2");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "3");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "4");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_five_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "3");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "4");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "5");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "2");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "3");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "4");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "5");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_six_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "3");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "4");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "5");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "6");
    CU_ASSERT_PTR_NOT_NULL(node);

    root = bs_tree_get_root(bstree);
    CU_ASSERT_PTR_NOT_NULL(root);

    node = bs_tree_preorder_internal(root, callback, cb_args);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "1");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "2");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "3");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "4");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "5");

    node = node->right;
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "6");

    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_internal_seven_nodes(void)
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    BSTreeNode *root = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = bs_tree_insert(bstree, "1");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "2");
    CU_ASSERT_PTR_NOT_NULL(node);

    node = bs_tree_insert(bstree, "3");
   