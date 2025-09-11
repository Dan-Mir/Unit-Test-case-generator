#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

RBTreeNode * rb_tree_delete_fixup_case2(RBTree *tree, RBTreeNode *focus, RBTreeNode *sibling)
{
    sibling->color = RED;
    return focus->parent;
}
