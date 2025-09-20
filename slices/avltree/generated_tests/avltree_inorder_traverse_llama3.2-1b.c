
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

void avl_tree_inorder_traverse(AVLTree *tree,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    avl_tree_inorder_internal(tree->root, callback, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_inorder_internal(AVLTreeNode *node,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    if (node == NULL)
        return;

    callback(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_inorder_internal(node->left, callback, cb_args);

    if (node->right != NULL)
        avl_tree_inorder_internal(node->right, callback, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_preorder_traverse(AVLTree *tree,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    avl_tree_preorder_internal(tree->root, callback, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_preorder_internal(AVLTreeNode *node,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    if (node == NULL)
        return;

    callback(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_preorder_internal(node->left, callback, cb_args);

    if (node->right != NULL)
        avl_tree_preorder_internal(node->right, callback, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_postorder_traverse(AVLTree *tree,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    avl_tree_postorder_internal(tree->root, callback, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_postorder_internal(AVLTreeNode *node,
                               AVLTreeTraverseFunc callback,
                               void *cb_args)
{
    if (node == NULL)
        return;

    if (node->left != NULL)
        avl_tree_postorder_internal(node->left, callback, cb_args);

    if (node->right != NULL)
        avl_tree_postorder_internal(node->right, callback, cb_args);

    callback(node->key, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete(AVLTree *tree,
                     AVLTreeDeleteFunc delete_func,
                     void *cb_args)
{
    avl_tree_delete_internal(tree->root, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_internal(AVLTreeNode *node,
                             AVLTreeDeleteFunc delete_func,
                             void *cb_args)
{
    if (node == NULL)
        return;

    delete_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_delete_internal(node->left, delete_func, cb_args);

    if (node->right != NULL)
        avl_tree_delete_internal(node->right, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert(AVLTree *tree,
                     AVLTreeInsertFunc insert_func,
                     void *cb_args)
{
    avl_tree_insert_internal(tree->root, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_internal(AVLTreeNode *node,
                             AVLTreeInsertFunc insert_func,
                             void *cb_args)
{
    if (node == NULL)
        return;

    insert_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_insert_internal(node->left, insert_func, cb_args);

    if (node->right != NULL)
        avl_tree_insert_internal(node->right, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_inorder(AVLTree *tree,
                             AVLTreeInsertFunc insert_func,
                             void *cb_args)
{
    avl_tree_insert_inorder_internal(tree->root, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_inorder_internal(AVLTreeNode *node,
                                     AVLTreeInsertFunc insert_func,
                                     void *cb_args)
{
    if (node == NULL)
        return;

    insert_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_insert_inorder_internal(node->left, insert_func, cb_args);

    if (node->right != NULL)
        avl_tree_insert_inorder_internal(node->right, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_preorder(AVLTree *tree,
                             AVLTreeInsertFunc insert_func,
                             void *cb_args)
{
    avl_tree_insert_preorder_internal(tree->root, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_preorder_internal(AVLTreeNode *node,
                                     AVLTreeInsertFunc insert_func,
                                     void *cb_args)
{
    if (node == NULL)
        return;

    insert_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_insert_preorder_internal(node->left, insert_func, cb_args);

    if (node->right != NULL)
        avl_tree_insert_preorder_internal(node->right, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_postorder(AVLTree *tree,
                              AVLTreeInsertFunc insert_func,
                              void *cb_args)
{
    avl_tree_insert_postorder_internal(tree->root, insert_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_insert_postorder_internal(AVLTreeNode *node,
                                       AVLTreeInsertFunc insert_func,
                                       void *cb_args)
{
    if (node == NULL)
        return;

    if (node->left != NULL)
        avl_tree_insert_postorder_internal(node->left, insert_func, cb_args);

    if (node->right != NULL)
        avl_tree_insert_postorder_internal(node->right, insert_func, cb_args);

    insert_func(node->key, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_inorder(AVLTree *tree,
                             AVLTreeDeleteFunc delete_func,
                             void *cb_args)
{
    avl_tree_delete_inorder_internal(tree->root, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_inorder_internal(AVLTreeNode *node,
                                     AVLTreeDeleteFunc delete_func,
                                     void *cb_args)
{
    if (node == NULL)
        return;

    delete_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_delete_inorder_internal(node->left, delete_func, cb_args);

    if (node->right != NULL)
        avl_tree_delete_inorder_internal(node->right, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_preorder(AVLTree *tree,
                              AVLTreeDeleteFunc delete_func,
                              void *cb_args)
{
    avl_tree_delete_preorder_internal(tree->root, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_preorder_internal(AVLTreeNode *node,
                                      AVLTreeDeleteFunc delete_func,
                                      void *cb_args)
{
    if (node == NULL)
        return;

    delete_func(node->key, cb_args);

    if (node->left != NULL)
        avl_tree_delete_preorder_internal(node->left, delete_func, cb_args);

    if (node->right != NULL)
        avl_tree_delete_preorder_internal(node->right, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_postorder(AVLTree *tree,
                              AVLTreeDeleteFunc delete_func,
                              void *cb_args)
{
    avl_tree_delete_postorder_internal(tree->root, delete_func, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree_delete_postorder_internal(AVLTreeNode *node,
                                       AVLTreeDeleteFunc delete_func,
                                       void *cb_args)
{
    if (node == NULL)
        return;

    if (node->left != NULL)
        avl_tree_delete_postorder_internal(node->left, delete_func, cb_args);

    if (node->right != NULL)
        avl_tree_delete_postorder_internal(node->right, delete_func, cb_args);

    delete_func(node->key, cb_args);
}

// FUNCTION IMPLEMENTATION

void avl_tree