
#include <stdlib.h>
#include <stdio.h>
#include '../../../codebase/ac.h'

static void test_rbtree_insert_fixup_1(void)
{
    RBTree tree;
    RBTreeNode *node;
    RBTreeNode *focus;
    RBTreeNode *grandparent;
    RBTreeNode *uncle;
    RBTreeNode *parent;
    RBTreeNode *left;
    RBTreeNode *right;
    RBTreeNode *root;
    RBTreeNode *new_node;
    RBTreeNode *new_focus;
    RBTreeNode *new_grandparent;
    RBTreeNode *new_uncle;
    RBTreeNode *new_parent;
    RBTreeNode *new_left;
    RBTreeNode *new_right;
    RBTreeNode *new_root;

    tree.root = NULL;
    tree.compare_func = NULL;
    tree.free_key_func = NULL;
    tree.free_value_func = NULL;
    tree.num_nodes = 0;

    node = malloc(sizeof(RBTreeNode));
    focus = malloc(sizeof(RBTreeNode));
    grandparent = malloc(sizeof(RBTreeNode));
    uncle = malloc(sizeof(RBTreeNode));
    parent = malloc(sizeof(RBTreeNode));
    left = malloc(sizeof(RBTreeNode));
    right = malloc(sizeof(RBTreeNode));
    root = malloc(sizeof(RBTreeNode));
    new_node = malloc(sizeof(RBTreeNode));
    new_focus = malloc(sizeof(RBTreeNode));
    new_grandparent = malloc(sizeof(RBTreeNode));
    new_uncle = malloc(sizeof(RBTreeNode));
    new_parent = malloc(sizeof(RBTreeNode));
    new_left = malloc(sizeof(RBTreeNode));
    new_right = malloc(sizeof(RBTreeNode));
    new_root = malloc(sizeof(RBTreeNode));

    node->key = 1;
    node->data = NULL;
    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;
    node->color = RED;

    focus->key = 2;
    focus->data = NULL;
    focus->parent = NULL;
    focus->left = NULL;
    focus->right = NULL;
    focus->color = RED;

    grandparent->key = 3;
    grandparent->data = NULL;
    grandparent->parent = NULL;
    grandparent->left = NULL;
    grandparent->right = NULL;
    grandparent->color = RED;

    uncle->key = 4;
    uncle->data = NULL;
    uncle->parent = NULL;
    uncle->left = NULL;
    uncle->right = NULL;
    uncle->color = RED;

    parent->key = 5;
    parent->data = NULL;
    parent->parent = NULL;
    parent->left = NULL;
    parent->right = NULL;
    parent->color = RED;

    left->key = 6;
    left->data = NULL;
    left->parent = NULL;
    left->left = NULL;
    left->right = NULL;
    left->color = RED;

    right->key = 7;
    right->data = NULL;
    right->parent = NULL;
    right->left = NULL;
    right->right = NULL;
    right->color = RED;

    root->key = 8;
    root->data = NULL;
    root->parent = NULL;
    root->left = NULL;
    root->right = NULL;
    root->color = RED;

    new_node->key = 1;
    new_node->data = NULL;
    new_node->parent = NULL;
    new_node->left = NULL;
    new_node->right = NULL;
    new_node->color = RED;

    new_focus->key = 2;
    new_focus->data = NULL;
    new_focus->parent = NULL;
    new_focus->left = NULL;
    new_focus->right = NULL;
    new_focus->color = RED;

    new_grandparent->key = 3;
    new_grandparent->data = NULL;
    new_grandparent->parent = NULL;
    new_grandparent->left = NULL;
    new_grandparent->right = NULL;
    new_grandparent->color = RED;

    new_uncle->key = 4;
    new_uncle->data = NULL;
    new_uncle->parent = NULL;
    new_uncle->left = NULL;
    new_uncle->right = NULL;
    new_uncle->color = RED;

    new_parent->key = 5;
    new_parent->data = NULL;
    new_parent->parent = NULL;
    new_parent->left = NULL;
    new_parent->right = NULL;
    new_parent->color = RED;

    new_left->key = 6;
    new_left->data = NULL;
    new_left->parent = NULL;
    new_left->left = NULL;
    new_left->right = NULL;
    new_left->color = RED;

    new_right->key = 7;
    new_right->data = NULL;
    new_right->parent = NULL;
    new_right->left = NULL;
    new_right->right = NULL;
    new_right->color = RED;

    new_root->key = 8;
    new_root->data = NULL;
    new_root->parent = NULL;
    new_root->left = NULL;
    new_root->right = NULL;
    new_root->color = RED;

    tree.root = root;
    focus->parent = parent;
    focus->left = left;
    focus->right = right;
    focus->color = RED;
    focus->parent->left = focus;
    focus->parent->right = focus;
    focus->parent->color = RED;
    focus->parent->parent = grandparent;
    focus->parent->parent->left = focus->parent;
    focus->parent->parent->right = focus->parent;
    focus->parent->parent->color = RED;
    focus->parent->parent->parent = new_grandparent;
    focus->parent->parent->parent->left = focus->parent->parent;
    focus->parent->parent->parent->right = focus->parent->parent;
    focus->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent = new_grandparent->parent;
    focus->parent->parent->parent->parent->left = focus->parent->parent->parent;
    focus->parent->parent->parent->parent->right = focus->parent->parent->parent;
    focus->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent = new_grandparent->parent->parent;
    focus->parent->parent->parent->parent->parent->left = focus->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->right = focus->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent->parent = new_grandparent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->left = focus->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->right = focus->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent->parent->parent = new_grandparent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->left = focus->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->right = focus->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent->parent->parent->parent = new_grandparent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->left = focus->parent->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->right = focus->parent->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->parent = new_grandparent->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->parent->left = focus->parent->parent->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->parent->right = focus->parent->parent->parent->parent->parent->parent->parent->parent;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->parent->color = RED;
    focus->parent->parent->parent->parent->parent->parent->parent->parent->parent->parent = new_grandparent->parent->parent->parent->parent->parent->