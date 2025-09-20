
#include "../codebase/huffman.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int result;

    /* Test with both trees NULL */
    result = huffman_tree_preorder_equal(NULL, NULL);
    printf("Result for NULL vs NULL: %d\n", result);

    /* Allocate two single-node trees */
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    if (!node1 || !node2) {
        fprintf(stderr, "Memory allocation failed\n");
        return EXIT_FAILURE;
    }
    memset(node1, 0, sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));

    /* Test equal single-node trees */
    node1->value = 100;
    node2->value = 100;
    result = huffman_tree_preorder_equal(node1, node2);
    printf("Result for single-node equal: %d\n", result);

    /* Test unequal single-node trees */
    node2->value = 101;
    result = huffman_tree_preorder_equal(node1, node2);
    printf("Result for single-node different: %d\n", result);

    free(node1);
    free(node2);
    return 0;
}
