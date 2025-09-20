
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static void test_bstree_postorder_internal_null_tree(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_null_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_null_callback(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_empty_tree(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_empty_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_one_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_two_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_three_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_four_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_five_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_six_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_seven_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_eight_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_nine_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_ten_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_eleven_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twelve_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_thirteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_fourteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_fifteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_sixteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_seventeen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_eighteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_nineteen_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_one_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_two_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_three_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_four_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_five_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_six_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_seven_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_eight_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_twenty_nine_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_thirty_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_thirty_one_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTraverseFunc callback = NULL;
    void *cb_args = NULL;

    bs_tree_postorder_internal(node, callback, cb_args);

    CU_ASSERT_EQUAL(tree->num_nodes, 0);
}

static void test_bstree_postorder_internal_thirty_two_node(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeTra