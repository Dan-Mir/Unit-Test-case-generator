
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../codebase/rbtree.h"
#include "../codebase/def.h"

void print_node(RBTreeNode *node, void *args) {
    const char *msg = (const char *)args;
    printf("Visited node: %s\n", msg);
}

int main(void) {
    RBTreeNode *root = NULL;
    const char *cb_args = "Test Inorder";
    rb_tree_inorder_internal(root, print_node, (void *)cb_args);
    return 0;
}
