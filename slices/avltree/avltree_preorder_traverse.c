#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void avl_tree_preorder_traverse(AVLTree *tree,
                                AVLTreeTraverseFunc callback,
                                void *cb_args)
{
    avl_tree_preorder_internal(tree->root, callback, cb_args);
}
