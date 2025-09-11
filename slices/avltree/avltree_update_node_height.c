#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void avl_tree_update_node_height(AVLTreeNode *node)
{
    unsigned int left_height = avl_tree_subtree_height(node->left);
    unsigned int right_height = avl_tree_subtree_height(node->right);

    if (left_height > right_height) {
        node->height = left_height + 1;
    } else {
        node->height = right_height + 1;
    }
}
