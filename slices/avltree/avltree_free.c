#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


void avl_tree_free(AVLTree *tree)
{
    // free all nodes
    avl_tree_postorder_traverse(tree, avl_tree_free_node_callback, tree);
    free(tree);
}
