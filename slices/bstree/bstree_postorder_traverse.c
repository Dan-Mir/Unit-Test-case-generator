#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bs_tree_postorder_traverse(BSTree *tree,
                                BSTreeTraverseFunc callback,
                                void *cb_args)
{
    bs_tree_postorder_internal(tree->root, callback, cb_args);
}
