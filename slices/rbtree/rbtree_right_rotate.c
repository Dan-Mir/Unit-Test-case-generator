#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>

RBTreeNode *rb_tree_right_rotate(RBTree *tree, RBTreeNode *focus)
{
    if (focus->left == NULL)
        return focus;

    RBTreeNode *new_focus = focus->left;
    new_focus->parent = focus->parent;

    rb_tree_link_to_left(focus, new_focus->right);
    rb_tree_link_to_right(new_focus, focus);

    if (new_focus->parent == NULL) {
        tree->root = new_focus;
    } else if (new_focus->parent->right == focus) {
        new_focus->parent->right = new_focus;
    } else {
        new_focus->parent->left = new_focus;
    }

    return new_focus;
}