#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int main(void) {
    RBTreeNode *root = NULL;
    char msg[] = "test string";

    rb_tree_postorder_internal(root, test_callback, msg);
    rb_tree_postorder_internal(root, NULL, NULL);

    return 0;
}