#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

RBTreeNode *rb_tree_sibling_node(RBTreeNode *node)
{
    RBTreeNode *parent = node->parent;
    if (!parent)
        return NULL;
    return parent->left == parent ? parent->right : parent->left;
}