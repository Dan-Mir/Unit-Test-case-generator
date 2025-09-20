#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"

void test_callback(AVLTreeNode *node, void *args) {
    (void)node;
    const char *msg = (const char *)args;
    printf("Callback called: %s\n", msg);
}

int main(void) {
    /* call with all NULLs */
    avl_tree_postorder_internal(NULL, NULL, NULL);

    /* call with a callback and a test string */
    const char *test_msg = "postorder test";
    avl_tree_postorder_internal(NULL, test_callback, (void *)test_msg);

    return 0;
}