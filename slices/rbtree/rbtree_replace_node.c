#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

RBTreeNode *rb_tree_replace_node(RBTree *tree, RBTreeNode *node, RBTreeNode *replace)
{
    RBTreeNode *parent = node->parent;
    if (parent == NULL) { // root
        tree->root = replace;
    } else if (parent->left == node) {
        parent->left = replace;
    } else {
        parent->right = replace;
    }

    if (replace != NULL) {
        replace->parent = parent;
    }

    return node;
}
