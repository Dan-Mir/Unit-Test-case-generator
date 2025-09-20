
#include "../codebase/avltree.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    if (!node) return EXIT_FAILURE;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;

    avl_tree_update_node_height(node);
    printf("Height of single node: %u\n", node->height);

    AVLTreeNode *left_child = malloc(sizeof(AVLTreeNode));
    if (!left_child) {
        free(node);
        return EXIT_FAILURE;
    }
    left_child->left = NULL;
    left_child->right = NULL;
    left_child->height = 5;

    node->left = left_child;
    node->right = NULL;

    avl_tree_update_node_height(node);
    printf("Height with left child: %u\n", node->height);

    free(left_child);
    free(node);
    return EXIT_SUCCESS;
}
