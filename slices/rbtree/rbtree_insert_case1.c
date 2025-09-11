#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

RBTreeNode *rb_tree_insert_case1(RBTree *tree, RBTreeNode *focus, RBTreeNode *uncle)
{
    RBTreeNode *parent = focus->parent;
    RBTreeNode *grandparent = parent->parent;

    parent->color = BLACK;
    uncle->color = BLACK;
    grandparent->color = RED;

    return grandparent;
}
