#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

BSTreeNode * bs_tree_replace_node(BSTree *tree, BSTreeNode *node, BSTreeNode *replace)
{
    BSTreeNode *parent = node->parent;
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
