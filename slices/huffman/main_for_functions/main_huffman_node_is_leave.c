#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    HuffmanNode *node = malloc(sizeof(HuffmanNode));
    if (!node) {
        return EXIT_FAILURE;
    }
    node->left = NULL;
    node->right = NULL;

    int leaf = huffman_node_is_leave(node);
    printf("huffman_node_is_leave returned: %d\n", leaf);

    free(node);
    return EXIT_SUCCESS;
}