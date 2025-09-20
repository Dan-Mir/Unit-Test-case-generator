#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"

static void dummy_callback(AVLTreeNode *node, void *cb_args) {
    (void)node;
    (void)cb_args;
}

int main(void) {
    AVLTree *tree = malloc(sizeof(AVLTree));
    if (!tree) return EXIT_FAILURE;
    memset(tree, 0, sizeof(AVLTree));

    char test_str[] = "test";
    avl_tree_postorder_traverse(tree, dummy_callback, test_str);

    free(tree);
    return EXIT_SUCCESS;
}
