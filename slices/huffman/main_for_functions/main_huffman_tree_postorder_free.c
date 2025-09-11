
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    /* Call with NULL */
    huffman_tree_postorder_free(NULL);

    /* Build a small dummy tree */
    HuffmanNode *root = malloc(sizeof(HuffmanNode));
    if (!root) {
        perror("malloc");
        return EXIT_FAILURE;
    }
    memset(root, 0, sizeof(HuffmanNode));

    root->left = malloc(sizeof(HuffmanNode));
    if (!root->left) {
        perror("malloc");
        free(root);
        return EXIT_FAILURE;
    }
    memset(root->left, 0, sizeof(HuffmanNode));

    root->right = malloc(sizeof(HuffmanNode));
    if (!root->right) {
        perror("malloc");
        free(root->left);
        free(root);
        return EXIT_FAILURE;
    }
    memset(root->right, 0, sizeof(HuffmanNode));

    /* More children */
    root->left->left = malloc(sizeof(HuffmanNode));
    if (!root->left->left) {
        perror("malloc");
        huffman_tree_postorder_free(root);
        return EXIT_FAILURE;
    }
    memset(root->left->left, 0, sizeof(HuffmanNode));
    root->left->right = NULL;
    root->right->left = NULL;
    root->right->right = NULL;

    /* Invoke the postorder free function */
    huffman_tree_postorder_free(root);

    return EXIT_SUCCESS;
}
