#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void rb_tree_postorder_internal(RBTreeNode *node,
                                       RBTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node != NULL) {
        rb_tree_postorder_internal(node->left, callback, cb_args);
        rb_tree_postorder_internal(node->right, callback, cb_args);
        if (callback != NULL) {
            callback(node, cb_args);
        }
    }
}
