
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    RBTree tree;

    /* Initialize a dummy root node */
    tree.root = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    if (!tree.root) {
        perror("malloc");
        return EXIT_FAILURE;
    }
    tree.root->parent = NULL;
    tree.root->left   = NULL;
    tree.root->right  = NULL;
    tree.root->color  = RED;

    /* Initialize a dummy focus node */
    RBTreeNode *focus = (RBTreeNode *)malloc(sizeof(RBTreeNode));
    if (!focus) {
        perror("malloc");
        free(tree.root);
        return EXIT_FAILURE;
    }
    focus->parent = tree.root;
    focus->left   = NULL;
    focus->right  = NULL;
    focus->color  = RED;

    /* Invoke the function under test */
    rb_tree_insert_fixup(&tree, focus);

    /* Cleanup */
    free(focus);
    free(tree.root);

    return EXIT_SUCCESS;
}
