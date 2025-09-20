#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

RBTreeNode *rb_tree_node_new(RBTreeKey key, RBTreeValue value)
{
    RBTreeNode *node = (RBTreeNode *)malloc(sizeof(RBTreeNode));

    node->key = key;
    node->data = (RBTreeEntity *)malloc(sizeof(RBTreeEntity));
    node->data->value = value;
    node->data->next = NULL;

    node->parent = NULL;
    node->left = node->right = RB_TREE_NIL;
    node->color = RED;
    return node;
}