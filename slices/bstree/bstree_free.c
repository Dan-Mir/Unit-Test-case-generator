#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bs_tree_free(BSTree *tree)
{
    // free all nodes
    bs_tree_postorder_traverse(tree, bs_tree_free_node_callback, NULL);
    free(tree);
}
