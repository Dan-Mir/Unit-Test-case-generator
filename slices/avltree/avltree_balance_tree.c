#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void avl_tree_balance_tree(AVLTree *tree, AVLTreeNode *start)
{
    AVLTreeNode *rover = start;

    while (rover != NULL) {
        rover = avl_tree_balance_subtree(tree, rover);
        rover = rover->parent;
    }
}
