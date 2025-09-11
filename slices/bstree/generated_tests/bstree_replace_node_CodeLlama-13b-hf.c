#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"

static void test_bstree_replace_node_1()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_2()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_3()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_4()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_5()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_6()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_7()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_8()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_9()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_10()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_11()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_12()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_13()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_14()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_15()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_16()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_17()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_18()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_19()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_20()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_21()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_22()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_23()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_24()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_node_25()
{
    BSTree *tree = bstree_create(NULL);
    BSTreeNode *node = bstree_node_create(tree, 1);
    BSTreeNode *replace = bstree_node_create(tree, 2);
    bs_tree_replace_node(tree, node, replace);
    CU_ASSERT(tree->root == replace);
    CU_ASSERT(replace->parent == NULL);
    CU_ASSERT(replace->left == NULL);
    CU_ASSERT(replace->right == NULL);
    bstree_destroy(tree);
}

static void test_bstree_replace_