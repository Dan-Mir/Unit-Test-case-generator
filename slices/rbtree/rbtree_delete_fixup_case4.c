#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

RBTreeNode *rb_tree_delete_fixup_case3(RBTree *tree,
                                              RBTreeNode *focus,
                                              RBTreeNode *sibling,
                                              RBTreeNode *sibling_side,
                                              RBTreeRotateFunc rotate_func)
{
    if (sibling_side)
        sibling_side->color = BLACK;
    sibling->color = RED;
    rotate_func(tree, sibling);
    return rb_tree_sibling_node(focus);
}