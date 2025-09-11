
#include "avltree.h"
#include "CUnit/Basic.h"
#include <stdlib.h>

void test_avltree_link_to_left_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_2()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_3()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_4()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_5()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_6()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_7()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_8()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_9()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_10()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_11()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_12()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_13()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_14()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_15()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_16()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT_PTR_NULL(node->left);
    CU_ASSERT_PTR_NULL(node->right);
    CU_ASSERT_PTR_NULL(tree->root->left);
    CU_ASSERT_PTR_NULL(tree->root->right);
    free(node);
    free(tree);
}

void test_avltree_link_to_left_17()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_left(tree->root, node);
    CU_ASSERT_PTR_NOT_NULL(node->parent);
    CU_ASSERT