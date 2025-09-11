#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>

void rb_tree_subtree_print(RBTreeNode *node, int depth)
{
    if (node == NULL) {
        return;
    }

    rb_tree_subtree_print(node->left, depth + 1);

    for (int i = 0; i < depth * 6; ++i) {
        printf(" ");
    }

    printf("%d[%c]\n", *(int *)node->key, node->color == RED ? 'R' : 'B');

    rb_tree_subtree_print(node->right, depth + 1);
}
