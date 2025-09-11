#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static void test_callback(AVLTreeNode *node, void *cb_args) {
    (void)node;
    (void)cb_args;
}

int main(void) {
    AVLTreeNode *root = NULL;
    avl_tree_preorder_internal(root, NULL, NULL);

    root = malloc(sizeof(AVLTreeNode));
    if (!root) return EXIT_FAILURE;
    memset(root, 0, sizeof(AVLTreeNode));

    avl_tree_preorder_internal(root, test_callback, "test string");

    free(root);
    return EXIT_SUCCESS;
}
