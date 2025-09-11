#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>

void rb_tree_delete_fixup(RBTree *tree, RBTreeNode *focus)
{
    RBTreeNode *sibling;

    while (focus && focus != tree->root && focus->color == BLACK) {
        if (focus == focus->parent->left) {
            sibling = focus->parent->right;
            if (sibling && sibling->color == RED) {
                sibling = rb_tree_delete_fixup_case1(
                    tree, focus, sibling, rb_tree_left_rotate);
            }

            if (sibling && sibling->left && sibling->left->color == BLACK &&
                sibling->right && sibling->right->color == BLACK) {
                focus = rb_tree_delete_fixup_case2(tree, focus, sibling);
            } else if (sibling && sibling->right &&
                       sibling->right->color == BLACK) {
                sibling = rb_tree_delete_fixup_case3(
                    tree, focus, sibling, sibling->left, rb_tree_right_rotate);
            }

            focus = rb_tree_delete_fixup_case4(
                tree, focus, sibling, sibling->right, rb_tree_left_rotate);
        } else {
            /**
             * else (focus is right child): do the same as 'if' with 'left' and
             *                              'right' exchanged.
             */
            sibling = focus->parent->left;
            if (sibling && sibling->color == RED) {
                sibling = rb_tree_delete_fixup_case1(
                    tree, focus, sibling, rb_tree_right_rotate);
            }

            if (sibling && sibling->right && sibling->right->color == BLACK &&
                sibling->left && sibling->left->color == BLACK) {
                focus = rb_tree_delete_fixup_case2(tree, focus, sibling);
            } else if (sibling && sibling->left &&
                       sibling->left->color == BLACK) {
                sibling = rb_tree_delete_fixup_case3(
                    tree, focus, sibling, sibling->right, rb_tree_left_rotate);
            }

            focus = rb_tree_delete_fixup_case4(
                tree, focus, sibling, sibling->left, rb_tree_right_rotate);
        }
    }
}
