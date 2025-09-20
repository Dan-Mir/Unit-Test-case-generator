#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

RBTreeNode *rb_tree_sibling_node(RBTreeNode *node); /* ext */

RBTreeNode *rb_tree_delete_fixup_case1(RBTree *tree,
                                       RBTreeNode *focus,
                                       RBTreeNode *sibling,
                                       RBTreeNode *(*rotate_func)(RBTree *, RBTreeNode *))
{
    sibling->color = BLACK;
    focus->parent->color = RED;
    rotate_func(tree, focus->parent);
    return rb_tree_sibling_node(focus);
}