
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

// Assuming the existence of a BST structure and related functions
typedef struct bstree {
    int value;
    struct bstree *left;
    struct bstree *right;
} bstree_t;

int bstree_compare_func(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

void bstree_postorder_traverse(bstree_t *node, void (*callback)(int, void *), void *cb_args) {
    if (node == NULL) return;
    bstree_postorder_traverse(node->left, callback, cb_args);
    bstree_postorder_traverse(node->right, callback, cb_args);
    callback(node->value, cb_args);
}

void test_bstree_compare_func() {
    int a = 5, b = 10;
    printf("Compare result: %d\n", bstree_compare_func(&a, &b));
}

void test_bstree_postorder_traverse() {
    bstree_t *root = malloc(sizeof(bstree_t));
    root->value = 1;
    root->left = malloc(sizeof(bstree_t));
    root->left->value = 2;
    root->right = malloc(sizeof(bstree_t));
    root->right->value = 3;
    root->left->left = NULL;
    root->left->right = NULL;
    root->right->left = NULL;
    root->right->right = NULL;

    bstree_postorder_traverse(root, [](int value, void *args) {
        printf("Visited: %d\n", value);
    }, NULL);

    free(root->left);
    free(root->right);
    free(root);
}

int main() {
    test_bstree_compare_func();
    test_bstree_postorder_traverse();
    return 0;
}
