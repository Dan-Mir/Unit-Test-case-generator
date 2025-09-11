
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

static RBTreeNode * rb_tree_insert_case1(RBTree *tree, RBTreeNode *focus, RBTreeNode *uncle)
{
    RBTreeNode *parent = focus->parent;
    RBTreeNode *grandparent = parent->parent;

    parent->color = BLACK;
    uncle->color = BLACK;
    grandparent->color = RED;

    return grandparent;
}

static void test_rbtree_insert_case1_1()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = focus;
    root->right = uncle;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_2()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_3()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_4()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_5()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_6()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_7()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_8()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_9()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root;

    root->left = uncle;
    root->right = focus;

    CU_ASSERT_EQUAL(rb_tree_insert_case1(&tree, focus, uncle), root);
}

static void test_rbtree_insert_case1_10()
{
    RBTree tree;
    RBTreeNode *root = NULL;
    RBTreeNode *focus = NULL;
    RBTreeNode *uncle = NULL;

    root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    uncle = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    root->color = BLACK;
    focus->color = RED;
    uncle->color = RED;

    root->parent = NULL;
    focus->parent = root;
    uncle->parent = root