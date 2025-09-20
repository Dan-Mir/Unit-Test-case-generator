
#include "bstree.h"
#include "bstree_test.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>

void test_bstree_free_node_callback_1()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_2()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_3()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_4()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_5()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_6()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_7()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_8()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_9()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_10()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_11()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    bs_tree_insert(bstree, node);
    CU_ASSERT_EQUAL(bstree->num_nodes, 1);

    bs_tree_free_node_callback(node, NULL);
    CU_ASSERT_EQUAL(bstree->num_nodes, 0);

    bs_tree_destroy(bstree);
}

void test_bstree_free_node_callback_12()
{
    BSTree *bstree = NULL;
    BSTreeNode *node = NULL;
    int data = 1;
    int *data_ptr = &data;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL(bstree);

    node = malloc(sizeof(BSTreeNode));
    CU_ASSERT_PTR_NOT_NULL(node);
    node->data = data_ptr;
    node->parent = NULL;
    node->left = NULL