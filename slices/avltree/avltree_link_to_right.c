#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


inline void avl_tree_link_to_right(AVLTreeNode *parent,
                                          AVLTreeNode *node)
{
    if (node)
        node->parent = parent;
    parent->right = node;
}
