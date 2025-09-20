#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int main(void)
{
    BSTreeNode *node = malloc(sizeof(BSTreeNode));
    node->data = NULL;
    bs_tree_free_node_callback(node, NULL);
    return 0;
}