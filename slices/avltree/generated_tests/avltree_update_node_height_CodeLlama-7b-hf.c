
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;


    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);


typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;
AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);


// FUNCTION IMPLEMENTATION

static inline void avl_tree_update_node_height(AVLTreeNode *node)
{
    unsigned int left_height = avl_tree_subtree_height(node->left);
    unsigned int right_height = avl_tree_subtree_height(node->right);

    if (left_height > right_height) {
        node->height = left_height + 1;
    } else {
        node->height = right_height + 1;
    }
}


// TEST CASES

void test_avltree_update_node_height_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 0);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_2()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 1;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 1);
    free(node->left);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_3()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 1;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 1);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_4()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 1;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 2;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 2);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_5()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 2;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 1;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 2);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_6()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 2;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 2;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 3);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_7()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 3;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 2;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 3);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_8()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 2;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 3;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 3);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_9()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 3;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 3;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 4);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_10()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    node->left = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left->height = 4;
    node->right = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->right->height = 3;
    avl_tree_update_node_height(node);
    CU_ASSERT_EQUAL(node->height, 4);
    free(node->left);
    free(node->right);
    free(node);
    avl_tree_free(tree);
}

void test_avltree_update_node_height_11()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node = (AVLTreeNode *)malloc(sizeof(AVLTreeNode));
    node->left = NULL;
    node->right = NULL;
    node->height =