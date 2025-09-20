#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"

void dummy_callback(RBTreeNode *node, void *args) {
    char *msg = (char *)args;
    printf("dummy_callback: %s\n", msg);
}

int main(void) {
    rb_tree_preorder_internal(NULL, NULL, NULL);
    rb_tree_preorder_internal(NULL, dummy_callback, "test string");

    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    if (!node) return 1;
    memset(node, 0, sizeof(RBTreeNode));

    rb_tree_preorder_internal(node, dummy_callback, "visit root");

    free(node);
    return 0;
}