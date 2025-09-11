#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    RBTreeNode *parent = malloc(sizeof(RBTreeNode));
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    if (!parent || !node) {
        return EXIT_FAILURE;
    }
    memset(parent, 0, sizeof(RBTreeNode));
    memset(node, 0, sizeof(RBTreeNode));

    rb_tree_link_to_right(parent, node);

    free(parent);
    free(node);
    return EXIT_SUCCESS;
}