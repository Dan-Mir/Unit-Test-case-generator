#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>

void rb_tree_free_node_callback(RBTreeNode *node, void *args)
{
    // printf("free node: [%d]\n", *((int *)(node->data)));
    RBTree *tree = (RBTree *)args;
    rb_tree_free_node(tree, node);
}
