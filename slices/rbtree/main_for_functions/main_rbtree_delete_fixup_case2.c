
#include "../codebase/rbtree.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    RBTree tree;
    memset(&tree, 0, sizeof(RBTree));

    RBTreeNode parentNode;
    memset(&parentNode, 0, sizeof(RBTreeNode));

    RBTreeNode focusNode;
    memset(&focusNode, 0, sizeof(RBTreeNode));
    focusNode.parent = &parentNode;

    RBTreeNode siblingNode;
    memset(&siblingNode, 0, sizeof(RBTreeNode));
    siblingNode.color = BLACK;

    RBTreeNode *result = rb_tree_delete_fixup_case2(&tree, &focusNode, &siblingNode);
    printf("Returned pointer: %p\n", (void *)result);
    printf("Sibling color after fixup: %d\n", siblingNode.color);

    return 0;
}
