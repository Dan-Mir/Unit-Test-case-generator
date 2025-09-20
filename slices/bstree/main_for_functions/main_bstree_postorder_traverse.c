#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void dummy_callback(BSTreeNode *node, void *cb_args) {
    (void)node;
    char *message = (char *)cb_args;
    (void)message;
}

int main(void) {
    BSTree tree;
    tree.root = NULL;
    char *msg = "Test message";
    bs_tree_postorder_traverse(&tree, dummy_callback, msg);
    return 0;
}