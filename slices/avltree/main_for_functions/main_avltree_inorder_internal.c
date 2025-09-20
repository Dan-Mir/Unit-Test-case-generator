
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void test_callback(AVLTreeNode *node, void *args) {
    const char *msg = (const char *)args;
    printf("Callback invoked with message: %s\n", msg);
}

int main(void) {
    /* invoke with all NULL */
    avl_tree_inorder_internal(NULL, NULL, NULL);

    /* invoke with a test callback and argument */
    avl_tree_inorder_internal(NULL, test_callback, (void *)"test string");

    return 0;
}
