
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "../../../codebase/rb_tree.h"

void test_rb_tree_subtree_height() {
    // Test with NULL pointer
    assert(rb_tree_subtree_height(NULL) == 0); // Assuming height of NULL is 0

    // Test with non-NULL pointer
    struct rb_tree *tree = rb_tree_create(); // Assuming a function to create a tree
    assert(rb_tree_subtree_height(tree) >= 0); // Assuming height is non-negative

    // Clean up
    rb_tree_destroy(tree); // Assuming a function to destroy the tree
}

int main() {
    for (int i = 0; i < 241; i++) {
        test_rb_tree_subtree_height();
    }
    return 0;
}
