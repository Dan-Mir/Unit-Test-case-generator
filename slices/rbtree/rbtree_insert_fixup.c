#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void rb_tree_insert_fixup(RBTree *tree, RBTreeNode *focus)
{
    while (focus && focus->parent && focus->parent->color == RED) {
        RBTreeNode *grandparent = focus->parent->parent;
        if (!grandparent) {
            break;
        }

        if (focus->parent == grandparent->left) {
            RBTreeNode *uncle = grandparent->right;

            if (uncle && uncle->color == RED) {
                focus = rb_tree_insert_case1(tree, focus, uncle);
                continue;
            }

            if (focus == focus->parent->right) {
                focus = rb_tree_insert_case2(tree, focus, rb_tree_left_rotate);
            }

            rb_tree_insert_case3(tree, focus, rb_tree_right_rotate);
        } else {
            /**
             * else : focus parent is right child, do the
             *        same as 'if' with 'left' and 'right' exchanged.
             */
            RBTreeNode *uncle = grandparent->left;

            if (uncle && uncle->color == RED) {
                focus = rb_tree_insert_case1(tree, focus, uncle);
                continue;
            }

            if (focus == focus->parent->left) {
                focus = rb_tree_insert_case2(tree, focus, rb_tree_right_rotate);
            }

            rb_tree_insert_case3(tree, focus, rb_tree_left_rotate);
        }
    }

    tree->root->color = BLACK;
}
