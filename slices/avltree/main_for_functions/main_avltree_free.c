
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"

int main(void) {
    AVLTree *tree = malloc(sizeof *tree);
    if (!tree) return EXIT_FAILURE;
    memset(tree, 0, sizeof *tree);

    avl_tree_free(tree);

    return EXIT_SUCCESS;
}
