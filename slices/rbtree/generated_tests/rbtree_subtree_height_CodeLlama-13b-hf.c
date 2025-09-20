
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"

typedef struct _RBTreeEntity {
    RBTreeValue value;
    struct _RBTreeEntity *next;
} RBTreeEntity;

typedef struct _RBTreeNode {
    /** Key of the node. */
    RBTreeKey key;
    /** Values of the node. */
    RBTreeEntity *data;
    /** Parent node pointer. */
    struct _RBTreeNode *parent;
    /** Left child node pointer. */
    struct _RBTreeNode *left;
    /** Right child node pointer. */
    struct _RBTreeNode *right;

    RBTreeColor color;
} RBTreeNode;

typedef struct _RBTree {
    /** Root node of the @ref RBTree pointer. */
    struct _RBTreeNode *root;
    /** Compare two node key when do searching in RBTree. */
    RBTreeCompareFunc compare_func;
    RBTreeFreeKeyFunc free_key_func;
    RBTreeFreeValueFunc free_value_func;
    /** The number of nodes of the @ref RBTree. */
    unsigned int num_nodes;
} RBTree;

unsigned int rb_tree_subtree_height(RBTreeNode *node)
{
    if (node == NULL) {
        return 0;
    }

    unsigned int left_height = rb_tree_subtree_height(node->left);
    unsigned int right_height = rb_tree_subtree_height(node->right);

    if (left_height < right_height) {
        return right_height + 1;
    } else {
        return left_height + 1;
    }
}

void test_rbtree_subtree_height_1()
{
    RBTreeNode *node = NULL;
    unsigned int height = rb_tree_subtree_height(node);
    CU_ASSERT(height == 0);
}

void test_rbtree_subtree_height_2()
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left = NULL;
    node->right = NULL;
    unsigned int height = rb_tree_subtree_height(node);
    CU_ASSERT(height == 1);
}

void test_rbtree_subtree_height_3()
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left = NULL;
    node->left->right = NULL;
    node->right->left = NULL;
    node->right->right = NULL;
    unsigned int height = rb_tree_subtree_height(node);
    CU_ASSERT(height == 2);
}

void test_rbtree_subtree_height_4()
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left = NULL;
    node->left->left->right = NULL;
    node->left->right->left = NULL;
    node->left->right->right = NULL;
    node->right->left->left = NULL;
    node->right->left->right = NULL;
    node->right->right->left = NULL;
    node->right->right->right = NULL;
    unsigned int height = rb_tree_subtree_height(node);
    CU_ASSERT(height == 3);
}

void test_rbtree_subtree_height_5()
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left->left = NULL;
    node->left->left->left->right = NULL;
    node->left->left->right->left = NULL;
    node->left->left->right->right = NULL;
    node->left->right->left->left = NULL;
    node->left->right->left->right = NULL;
    node->left->right->right->left = NULL;
    node->left->right->right->right = NULL;
    node->right->left->left->left = NULL;
    node->right->left->left->right = NULL;
    node->right->left->right->left = NULL;
    node->right->left->right->right = NULL;
    node->right->right->left->left = NULL;
    node->right->right->left->right = NULL;
    node->right->right->right->left = NULL;
    node->right->right->right->right = NULL;
    unsigned int height = rb_tree_subtree_height(node);
    CU_ASSERT(height == 4);
}

void test_rbtree_subtree_height_6()
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->left->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->left->right->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->left->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->left->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->right->left = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->left->right->right = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    node->right->right->left->left =