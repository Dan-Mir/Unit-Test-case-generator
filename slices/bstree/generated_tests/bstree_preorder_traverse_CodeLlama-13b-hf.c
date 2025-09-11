
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static void test_bstree_preorder_traverse_1()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_2()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_3()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_4()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_5()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_6()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_7()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_8()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_9()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_10()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_11()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_12()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_13()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_14()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_15()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_16()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        value.i = values[i];
        node = bs_tree_insert(tree, value);
        CU_ASSERT_PTR_NOT_NULL_FATAL(node);
    }

    bs_tree_preorder_traverse(tree, print_int, NULL);

    bs_tree_destroy(tree);
}

static void test_bstree_preorder_traverse_17()
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int num_nodes = 10;
    int values[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    tree = bs_tree_create(compare_int);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {