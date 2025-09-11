
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

void test_callback(void *node, void *cb_args) {
    printf("Visited node %p, cb_args = %s\n", node, (char *)cb_args);
}

int main(void) {
    AVLTree *tree = malloc(sizeof(AVLTree));
    if (!tree) return EXIT_FAILURE;
    tree->root = NULL;

    /* Invoke with a real callback and a test string */
    avl_tree_preorder_traverse(tree,
                               (AVLTreeTraverseFunc)test_callback,
                               "test string");

    /* Invoke with NULL callback and NULL args */
    avl_tree_preorder_traverse(tree,
                               NULL,
                               NULL);

    free(tree);
    return EXIT_SUCCESS;
}
