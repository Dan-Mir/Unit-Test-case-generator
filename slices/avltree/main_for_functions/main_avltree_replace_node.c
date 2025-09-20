
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Prepare a dummy tree and nodes */
    AVLTree tree_inst;
    memset(&tree_inst, 0, sizeof(tree_inst));
    AVLTree *tree = &tree_inst;

    AVLTreeNode *node = malloc(sizeof *node);
    AVLTreeNode *replace = malloc(sizeof *replace);
    if (!node || !replace) {
        fprintf(stderr, "Allocation failure\n");
        return 1;
    }

    /* Initialize dummy node */
    memset(node, 0, sizeof *node);
    node->parent = NULL;
    tree->root = node;

    /* Initialize dummy replace node */
    memset(replace, 0, sizeof *replace);

    /* Invoke the function under test */
    AVLTreeNode *removed = avl_tree_replace_node(tree, node, replace);

    /* Output result */
    printf("Replaced node: %p, new root: %p\n", (void*)removed, (void*)tree->root);

    free(removed);
    free(replace);
    return 0;
}
