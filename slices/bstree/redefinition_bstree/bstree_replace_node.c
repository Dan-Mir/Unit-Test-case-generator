#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _BSTreeNode {
    /** Value of the node. */
    BSTreeValue data;
    /** Parent node pointer. */
    struct _BSTreeNode *parent;
    /** Left child node pointer. */
    struct _BSTreeNode *left;
    /** Right child node pointer. */
    struct _BSTreeNode *right;
} BSTreeNode;

typedef struct _BSTree {
    /** Root node of the @ref BSTree pointer. */
    struct _BSTreeNode *root;
    /** Compare two node value when do searching in BSTree. */
    BSTreeCompareFunc compare_func;
    /** The number of nodes of the @ref BSTree. */
    unsigned int num_nodes;
} BSTree;

static BSTreeNode * bs_tree_replace_node(BSTree *tree, BSTreeNode *node, BSTreeNode *replace)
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
