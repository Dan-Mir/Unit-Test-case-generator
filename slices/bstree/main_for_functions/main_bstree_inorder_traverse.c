
#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"

void inorder_callback(void *node_data, void *args) {
    (void)node_data;
    if (args) {
        printf("Callback arg: %s\n", (char *)args);
    } else {
        printf("Callback with no args\n");
    }
}

int main(void) {
    BSTree tree;
    tree.root = NULL;

    /* invoke once with a test string */
    bs_tree_inorder_traverse(&tree, inorder_callback, "test string");

    /* invoke again with NULL args */
    bs_tree_inorder_traverse(&tree, inorder_callback, NULL);

    return 0;
}
