#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"

int main(void)
{
    BSTree *tree = malloc(sizeof(*tree));
    if (!tree) {
        return EXIT_FAILURE;
    }
    memset(tree, 0, sizeof(*tree));
    bs_tree_free(tree);
    return EXIT_SUCCESS;
}