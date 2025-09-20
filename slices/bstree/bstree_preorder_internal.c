#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bs_tree_preorder_internal(BSTreeNode *node,
                                      BSTreeTraverseFunc callback,
                                      void *cb_args)
{
    if (node != NULL) {
        if (callback != NULL) {
            callback(node, cb_args);
        }
        bs_tree_preorder_internal(node->left, callback, cb_args);
        bs_tree_preorder_internal(node->right, callback, cb_args);
    }
}
