#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Create root node */
    int *root_key = malloc(sizeof(int));
    *root_key = 10;
    RBTreeNode *root = malloc(sizeof(RBTreeNode));
    root->key = root_key;
    root->color = RED;
    root->left = NULL;
    root->right = NULL;

    /* Create left child */
    int *left_key = malloc(sizeof(int));
    *left_key = 5;
    RBTreeNode *left = malloc(sizeof(RBTreeNode));
    left->key = left_key;
    left->color = BLACK;
    left->left = NULL;
    left->right = NULL;

    /* Create right child */
    int *right_key = malloc(sizeof(int));
    *right_key = 15;
    RBTreeNode *right = malloc(sizeof(RBTreeNode));
    right->key = right_key;
    right->color = BLACK;
    right->left = NULL;
    right->right = NULL;

    /* Link children */
    root->left = left;
    root->right = right;

    /* Invoke the subtree print function */
    rb_tree_subtree_print(root, 0);

    /* Demonstrate calling with NULL */
    rb_tree_subtree_print(NULL, 1);

    /* Clean up */
    free(root_key);
    free(left_key);
    free(right_key);
    free(left);
    free(right);
    free(root);

    return 0;
}