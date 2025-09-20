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

static void bs_tree_postorder_internal(BSTreeNode *node,
                                       BSTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node != NULL) {
        bs_tree_postorder_internal(node->left, callback, cb_args);
        bs_tree_postorder_internal(node->right, callback, cb_args);
        if (callback != NULL) {
            callback(node, cb_args);
        }
    }
}
