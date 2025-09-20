
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Call with NULL */
    unsigned int h_null = rb_tree_subtree_height(NULL);
    printf("Height of NULL tree: %u\n", h_null);

    /* Call with a single dummy node */
    RBTreeNode *dummy = malloc(sizeof(RBTreeNode));
    if (dummy == NULL) {
        perror("malloc");
        return EXIT_FAILURE;
    }
    dummy->left = NULL;
    dummy->right = NULL;

    unsigned int h_single = rb_tree_subtree_height(dummy);
    printf("Height of single-node tree: %u\n", h_single);

    free(dummy);
    return 0;
}
