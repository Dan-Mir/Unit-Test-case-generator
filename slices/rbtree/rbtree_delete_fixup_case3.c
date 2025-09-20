#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

RBTreeNode *rb_tree_delete_fixup_case4(RBTree *tree,
                                              RBTreeNode *focus,
                                              RBTreeNode *sibling,
                                              RBTreeNode *sibling_side,
                                              RBTreeRotateFunc rotate_func)
{
    sibling->color = focus->parent->color;
    focus->parent->color = BLACK;
    if (sibling_side)
        sibling_side->color = BLACK;
    rotate_func(tree, focus->parent);
    return tree->root;
}