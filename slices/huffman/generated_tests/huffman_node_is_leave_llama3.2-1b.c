
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

typedef struct HuffmanNode {
    int frequency;
    struct HuffmanNode *left;
    struct HuffmanNode *right;
} HuffmanNode;

bool huffman_node_is_leave(HuffmanNode *node) {
    return (node != NULL && node->left == NULL && node->right == NULL);
}

int main() {
    // Test cases for huffman_node_is_leave()
    HuffmanNode *leafNode = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    leafNode->left = NULL;
    leafNode->right = NULL;
    leafNode->frequency = 5;

    HuffmanNode *nonLeafNode = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    nonLeafNode->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    nonLeafNode->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    nonLeafNode->frequency = 10;

    printf("Test 1 (Leaf Node): %s\n", huffman_node_is_leave(leafNode) ? "Passed" : "Failed");
    printf("Test 2 (Non-Leaf Node): %s\n", !huffman_node_is_leave(nonLeafNode) ? "Passed" : "Failed");
    printf("Test 3 (NULL Node): %s\n", !huffman_node_is_leave(NULL) ? "Passed" : "Failed");

    free(leafNode);
    free(nonLeafNode->left);
    free(nonLeafNode->right);
    free(nonLeafNode);

    return 0;
}
