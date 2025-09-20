
#include "../../../codebase/def.h"
#include "../../../codebase/bstree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void test_callback(BSTreeNode *node, void *args) {
    char *msg = (char *)args;
    printf("Visited node %p; message: %s\n", (void *)node, msg ? msg : "NULL");
}

int main(void) {
    /* Create a dummy tree node */
    BSTreeNode *root = malloc(sizeof(BSTreeNode));
    if (!root) {
        perror("malloc");
        return EXIT_FAILURE;
    }
    memset(root, 0, sizeof(BSTreeNode));

    /* Invoke inorder traversal with a non-NULL node and callback */
    char *message = "Hello, BST!";
    bs_tree_inorder_internal(root, test_callback, message);

    /* Invoke inorder traversal with NULL parameters */
    bs_tree_inorder_internal(NULL, NULL, NULL);

    free(root);
    return EXIT_SUCCESS;
}
