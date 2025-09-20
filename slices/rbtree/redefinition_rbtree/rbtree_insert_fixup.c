#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _RBTreeEntity {
    RBTreeValue value;
    struct _RBTreeEntity *next;
} RBTreeEntity;

typedef struct _RBTreeNode {
    /** Key of the node. */
    RBTreeKey key;
    /** Values of the node. */
    RBTreeEntity *data;
    /** Parent node pointer. */
    struct _RBTreeNode *parent;
    /** Left child node pointer. */
    struct _RBTreeNode *left;
    /** Right child node pointer. */
    struct _RBTreeNode *right;

    RBTreeColor color;
} RBTreeNode;

typedef struct _RBTree {
    /** Root node of the @ref RBTree pointer. */
    struct _RBTreeNode *root;
    /** Compare two node key when do searching in RBTree. */
    RBTreeCompareFunc compare_func;
    RBTreeFreeKeyFunc free_key_func;
    RBTreeFreeValueFunc free_value_func;
    /** The number of nodes of the @ref RBTree. */
    unsigned int num_nodes;
} RBTree;

static void rb_tree_insert_fixup(RBTree *tree, RBTreeNode *focus)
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
