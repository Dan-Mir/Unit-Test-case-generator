
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int main(void)
{
    AVLTree tree;
    memset(&tree, 0, sizeof(tree));

    AVLTreeNode node;
    memset(&node, 0, sizeof(node));

    /* invoke the callback with dummy values */
    avl_tree_free_node_callback(&node, &tree);

    return 0;
}
