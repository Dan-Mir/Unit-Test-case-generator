#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bs_tree_free_node_callback(BSTreeNode *node, void *args)
{
    // printf("free node: [%d]\n", *((int *)(node->data)));
    free(node);
}
