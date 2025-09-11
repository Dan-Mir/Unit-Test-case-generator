#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int avl_tree_subtree_height(const AVLTreeNode *node)
{
    if (node)
        return node->height;
    else
        return 0;
}
