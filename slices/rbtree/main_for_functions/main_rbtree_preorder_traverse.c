#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"


int main(void)
{
    RBTree *tree = malloc(sizeof(RBTree));
    if (!tree) return EXIT_FAILURE;
    tree->root = NULL;

    const char *message = "Preorder visit";
    rb_tree_preorder_traverse(tree, test_callback, (void *)message);

    free(tree);
    return 0;
}