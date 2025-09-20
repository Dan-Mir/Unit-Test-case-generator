#include "../../codebase/bstree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

BSTreeNode *bs_tree_node_new(BSTreeValue data)
{
    BSTreeNode *node = (BSTreeNode *)malloc(sizeof(BSTreeNode));
    node->data = data;
    node->parent = NULL;
    node->left = node->right = NULL;
    return node;
}