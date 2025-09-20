
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bstree.h"

#define TEST_BSTREE_FREE_NODE_CALLBACK_NAME "test_bstree_free_node_callback"

static void bs_tree_free_node_callback(BSTreeNode *node, void *args);

static void test_bstree_free_node_callback_1()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_2()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_3()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_4()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_5()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_6()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_7()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_8()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_9()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_10()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_11()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_12()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_free_node_callback(bstree->root, bs_tree_free_node_callback, NULL);
    CU_ASSERT(bstree->root == NULL);
    bstree_free(bstree);
}

static void test_bstree_free_node_callback_13()
{
    BSTree *bstree = bstree_create(NULL);
    int *data = malloc(sizeof(int));
    *data = 1;
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert(bstree, data);
    bstree_insert