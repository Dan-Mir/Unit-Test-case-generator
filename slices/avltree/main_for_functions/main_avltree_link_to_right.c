#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    AVLTreeNode parent;
    AVLTreeNode child;

    memset(&parent, 0, sizeof(AVLTreeNode));
    memset(&child, 0, sizeof(AVLTreeNode));

    avl_tree_link_to_right(&parent, &child);

    if (parent.right == &child && child.parent == &parent)
        printf("Link successful\n");
    else
        printf("Link failed\n");

    return EXIT_SUCCESS;
}