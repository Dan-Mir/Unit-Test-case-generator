#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    RBTreeNode *focus = malloc(sizeof(RBTreeNode));
    RBTreeNode *parent = malloc(sizeof(RBTreeNode));
    RBTreeNode *grandparent = malloc(sizeof(RBTreeNode));
    RBTreeNode *uncle = malloc(sizeof(RBTreeNode));

    focus->parent = parent;
    parent->parent = grandparent;

    focus->color = RED;
    parent->color = RED;
    uncle->color = RED;
    grandparent->color = BLACK;

    RBTreeNode *result = rb_tree_insert_case1(NULL, focus, uncle);
    printf("Result node color: %d\n", result->color);

    free(focus);
    free(parent);
    free(grandparent);
    free(uncle);

    return 0;
}