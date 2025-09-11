#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void avl_tree_subtree_print(const AVLTreeNode *node, int depth)
{
    if (node == NULL) {
        return;
    }

    avl_tree_subtree_print(node->left, depth + 1);

    for (int i = 0; i < depth * 6; ++i) {
        printf(" ");
    }

    printf("%d[%u]\n", *(int *)node->key, avl_tree_subtree_height(node));

    avl_tree_subtree_print(node->right, depth + 1);
}
