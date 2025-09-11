#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

RBTreeNode *rb_tree_insert_case2(RBTree *tree,
                                 RBTreeNode *focus,
                                 RBTreeNode *(*rotate_func)(RBTree *, RBTreeNode *))
{
    focus = focus->parent;
    if (focus)
        rotate_func(tree, focus);
    return focus;
}