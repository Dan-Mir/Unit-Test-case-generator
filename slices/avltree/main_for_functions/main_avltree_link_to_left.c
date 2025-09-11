#include <stdlib.h>
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"

int main(void) {
    AVLTreeNode *parent = malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    if (!parent || !node)
        return 1;

    parent->parent = NULL;
    parent->left = NULL;
    parent->right = NULL;

    node->parent = NULL;
    node->left = NULL;
    node->right = NULL;

    avl_tree_link_to_left(parent, node);
    avl_tree_link_to_left(parent, NULL);

    free(node);
    free(parent);
    return 0;
}