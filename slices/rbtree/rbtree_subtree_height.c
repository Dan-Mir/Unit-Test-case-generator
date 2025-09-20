#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

int rb_tree_subtree_height(RBTreeNode *node)
{
    if (node == NULL) {
        return 0;
    }

    unsigned int left_height = rb_tree_subtree_height(node->left);
    unsigned int right_height = rb_tree_subtree_height(node->left);

    if (left_height < right_height) {
        return left_height + 1;
    } else {
        return right_height + 1;
    }
}
