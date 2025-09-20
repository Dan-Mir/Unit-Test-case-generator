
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
#include "../../../codebase/def.h"

#define TEST_RBTREE_FREE_NAME "test_rbtree_free"

static void test_rbtree_free_null_tree(void)
{
    rb_tree_free(NULL);
}

static void test_rbtree_free_empty_tree(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_one_node(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node = rb_tree_node_create(1, NULL);
    rb_tree_insert(tree, node);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_two_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_three_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_four_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_five_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_six_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_insert(tree, node6);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_seven_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    RBTreeNode *node7 = rb_tree_node_create(7, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_insert(tree, node6);
    rb_tree_insert(tree, node7);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_eight_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    RBTreeNode *node7 = rb_tree_node_create(7, NULL);
    RBTreeNode *node8 = rb_tree_node_create(8, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_insert(tree, node6);
    rb_tree_insert(tree, node7);
    rb_tree_insert(tree, node8);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_nine_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    RBTreeNode *node7 = rb_tree_node_create(7, NULL);
    RBTreeNode *node8 = rb_tree_node_create(8, NULL);
    RBTreeNode *node9 = rb_tree_node_create(9, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_insert(tree, node6);
    rb_tree_insert(tree, node7);
    rb_tree_insert(tree, node8);
    rb_tree_insert(tree, node9);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_ten_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    RBTreeNode *node7 = rb_tree_node_create(7, NULL);
    RBTreeNode *node8 = rb_tree_node_create(8, NULL);
    RBTreeNode *node9 = rb_tree_node_create(9, NULL);
    RBTreeNode *node10 = rb_tree_node_create(10, NULL);
    rb_tree_insert(tree, node1);
    rb_tree_insert(tree, node2);
    rb_tree_insert(tree, node3);
    rb_tree_insert(tree, node4);
    rb_tree_insert(tree, node5);
    rb_tree_insert(tree, node6);
    rb_tree_insert(tree, node7);
    rb_tree_insert(tree, node8);
    rb_tree_insert(tree, node9);
    rb_tree_insert(tree, node10);
    rb_tree_free(tree);
}

static void test_rbtree_free_tree_with_eleven_nodes(void)
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 =