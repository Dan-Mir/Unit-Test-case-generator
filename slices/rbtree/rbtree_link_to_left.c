#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

void rb_tree_link_to_left(RBTreeNode *parent, RBTreeNode *node)
{
    if (node)
        node->parent = parent;
    parent->left = node;
}
