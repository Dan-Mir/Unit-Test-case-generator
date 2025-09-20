#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int main(void) {
    /* Dummy tree root */
    BSTreeNode *root = NULL;

    /* Invoke with no callback */
    bs_tree_postorder_internal(root, NULL, NULL);

    /* Invoke with a callback and a test string */
    const char *test_str = "Post-order traversal:";
    bs_tree_postorder_internal(root, print_node_callback, (void *)test_str);

    return 0;
}