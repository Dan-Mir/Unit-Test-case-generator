#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#define AVL_TREE_NIL NULL

AVLTreeNode *avl_tree_balance_subtree(AVLTree *tree,
                                             AVLTreeNode *subroot)
{
    AVLTreeNode *left_subtree = subroot->left;
    AVLTreeNode *right_subtree = subroot->right;

    unsigned int left_height = avl_tree_subtree_height(left_subtree);
    unsigned int right_height = avl_tree_subtree_height(right_subtree);

    if (left_height >= right_height + 2) {
        if (avl_tree_subtree_height(left_subtree->left) <
            avl_tree_subtree_height(left_subtree->right)) {
            avl_tree_left_rotate(tree, left_subtree);
        }

        subroot = avl_tree_right_rotate(tree, subroot);
    } else if (right_height >= left_height + 2) {
        if (avl_tree_subtree_height(right_subtree->right) <
            avl_tree_subtree_height(right_subtree->left)) {
            avl_tree_right_rotate(tree, right_subtree);
        }

        subroot = avl_tree_left_rotate(tree, subroot);
    } else {
        // do nothing
    }

    avl_tree_update_node_height(subroot);
    return subroot;
}