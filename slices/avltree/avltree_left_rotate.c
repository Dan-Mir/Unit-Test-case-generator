#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#define AVL_TREE_NIL NULL

AVLTreeNode *avl_tree_left_rotate(AVLTree *tree, AVLTreeNode *focus)
{
    if (focus->right == NULL)
        return focus;

    AVLTreeNode *new_focus = focus->right;
    new_focus->parent = focus->parent;

    avl_tree_link_to_right(focus, new_focus->left);
    avl_tree_link_to_left(new_focus, focus);

    if (new_focus->parent == NULL) {
        tree->root = new_focus;
    } else if (new_focus->parent->right == focus) {
        new_focus->parent->right = new_focus;
    } else {
        new_focus->parent->left = new_focus;
    }

    avl_tree_update_node_height(new_focus->left);
    avl_tree_update_node_height(new_focus);

    return new_focus;
}
