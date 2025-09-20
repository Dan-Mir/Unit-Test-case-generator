
#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdio.h>

int main(void) {
    BSTree tree;
    BSTreeNode node1;
    BSTreeNode node2;

    /* Initialize a tree with node1 as the root */
    tree.root    = &node1;
    node1.parent = NULL;
    node1.left   = NULL;
    node1.right  = NULL;

    /* Prepare a replacement node */
    node2.parent = NULL;
    node2.left   = NULL;
    node2.right  = NULL;

    /* Invoke the function */
    BSTreeNode *old = bs_tree_replace_node(&tree, &node1, &node2);

    /* Show results */
    printf("Replaced node: %p\n", (void*)old);
    printf("New root      : %p\n", (void*)tree.root);

    return 0;
}
