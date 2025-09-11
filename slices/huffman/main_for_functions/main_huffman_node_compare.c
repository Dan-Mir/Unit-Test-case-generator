
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    if (!node1 || !node2) {
        return EXIT_FAILURE;
    }

    node1->weight = 10;
    node2->weight = 20;
    int res1 = huffman_node_compare(node1, node2);
    printf("Compare node1(10) vs node2(20): %d\n", res1);

    node2->weight = 10;
    int res2 = huffman_node_compare(node1, node2);
    printf("Compare node1(10) vs node2(10): %d\n", res2);

    node2->weight = 5;
    int res3 = huffman_node_compare(node1, node2);
    printf("Compare node1(10) vs node2(5): %d\n", res3);

    free(node1);
    free(node2);
    return EXIT_SUCCESS;
}
