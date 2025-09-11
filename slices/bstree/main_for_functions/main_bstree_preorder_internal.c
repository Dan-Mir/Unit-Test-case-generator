#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void print_node(BSTreeNode *node, void *args) {
    (void)node;
    printf("Visited node: %s\n", (char *)args);
}

int main(void) {
    BSTreeNode *root = malloc(sizeof(BSTreeNode));
    if (root == NULL) {
        return EXIT_FAILURE;
    }
    memset(root, 0, sizeof(BSTreeNode));

    char *message = "test node";
    bs_tree_preorder_internal(root, print_node, message);

    free(root);
    return EXIT_SUCCESS;
}