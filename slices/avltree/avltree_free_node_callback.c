#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void avl_tree_free_node_callback(AVLTreeNode *node, void *args)
{
    // printf("free node: [%d]\n", *((int *)(node->data)));
    AVLTree *tree = (AVLTree *)args;
    avl_tree_free_node(tree, node);
}
