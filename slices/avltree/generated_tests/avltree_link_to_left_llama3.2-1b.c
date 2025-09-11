
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/avl.h'

int main() {
    // Test the function avl_tree_new() with NULL parameters and zero nodes
    avl_tree_t *tree = avl_tree_new(NULL, NULL, NULL, 0, NULL);
    if (tree == NULL) {
        printf("avl_tree_new() returned NULL as expected.\n");
    } else {
        printf("avl_tree_new() did not return NULL as expected.\n");
        avl_tree_free(tree); // Assuming there's a function to free the tree
    }
    return 0;
}
