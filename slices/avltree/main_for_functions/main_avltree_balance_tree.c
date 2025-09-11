
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    AVLTree *tree = malloc(sizeof(AVLTree));
    if (!tree) return EXIT_FAILURE;
    memset(tree, 0, sizeof(AVLTree));

    AVLTreeNode *start = malloc(sizeof(AVLTreeNode));
    if (!start) {
        free(tree);
        return EXIT_FAILURE;
    }
    memset(start, 0, sizeof(AVLTreeNode));

    start->parent = NULL;
    tree->root = start;

    avl_tree_balance_tree(tree, start);

    free(start);
    free(tree);
    return EXIT_SUCCESS;
}
