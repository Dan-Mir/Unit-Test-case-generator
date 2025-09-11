#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

void dummy_callback(RBTreeNode *node, void *args) {
    const char *msg = (const char *)args;
    printf("Visited node with message: %s\n", msg);
}

int main(void) {
    RBTree *tree = malloc(sizeof(RBTree));
    if (!tree) return 1;
    tree->root = NULL;
    const char *msg = "test string";
    rb_tree_postorder_traverse(tree, dummy_callback, (void *)msg);
    free(tree);
    return 0;
}