#include "../codebase/rbtree.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    RBTreeNode *parent = malloc(sizeof(RBTreeNode));
    RBTreeNode *child  = malloc(sizeof(RBTreeNode));
    if (!parent || !child) {
        return EXIT_FAILURE;
    }
    memset(parent, 0, sizeof(RBTreeNode));
    memset(child,  0, sizeof(RBTreeNode));

    rb_tree_link_to_left(parent, child);
    if (parent->left == child && child->parent == parent) {
        printf("Link to left succeeded\n");
    } else {
        printf("Link to left failed\n");
    }

    rb_tree_link_to_left(parent, NULL);
    if (parent->left == NULL) {
        printf("Unlink (NULL) succeeded\n");
    } else {
        printf("Unlink (NULL) failed\n");
    }

    free(parent);
    free(child);
    return EXIT_SUCCESS;
}