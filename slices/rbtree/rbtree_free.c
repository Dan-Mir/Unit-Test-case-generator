#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void rb_tree_free(RBTree *tree)
{
    // free all nodes
    rb_tree_postorder_traverse(tree, rb_tree_free_node_callback, tree);
    free(tree);
}
