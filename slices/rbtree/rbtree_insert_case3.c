#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

RBTreeNode *rb_tree_insert_case3(RBTree *tree,
                                 RBTreeNode *focus,
                                 RBTreeNode *(*rotate_func)(RBTree *, RBTreeNode *))
{
    if (focus->parent && focus->parent->parent) {
        RBTreeNode *grandparent = focus->parent->parent;
        focus->parent->color = BLACK;
        grandparent->color = RED;
        rotate_func(tree, grandparent);
    }
    return focus;
}