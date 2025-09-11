#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#define RB_TREE_NIL NULL

void rb_tree_link_to_right(RBTreeNode *parent, RBTreeNode *node); /* ext */
void rb_tree_link_to_left(RBTreeNode *parent, RBTreeNode *node);  /* ext */

RBTreeNode *rb_tree_left_rotate(RBTree *tree, RBTreeNode *focus)
{
    if (focus->right == NULL)
        return focus;

    RBTreeNode *new_focus = focus->right;
    new_focus->parent = focus->parent;

    rb_tree_link_to_right(focus, new_focus->left);
    rb_tree_link_to_left(new_focus, focus);

    if (new_focus->parent == NULL) {
        tree->root = new_focus;
    } else if (new_focus->parent->right == focus) {
        new_focus->parent->right = new_focus;
    } else {
        new_focus->parent->left = new_focus;
    }

    return new_focus;
}