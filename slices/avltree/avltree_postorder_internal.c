#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void avl_tree_postorder_internal(AVLTreeNode *node,
                                        AVLTreeTraverseFunc callback,
                                        void *cb_args)
{
    if (node != NULL) {
        avl_tree_postorder_internal(node->left, callback, cb_args);
        avl_tree_postorder_internal(node->right, callback, cb_args);
        if (callback != NULL) {
            callback(node, cb_args);
        }
    }
}
