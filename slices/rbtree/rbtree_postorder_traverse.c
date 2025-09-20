#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void rb_tree_postorder_traverse(RBTree *tree,
                                RBTreeTraverseFunc callback,
                                void *cb_args)
{
    rb_tree_postorder_internal(tree->root, callback, cb_args);
}
