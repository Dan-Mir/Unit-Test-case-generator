
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    if (!tree) {
        return EXIT_FAILURE;
    }
    tree->root = NULL;
    huffman_tree_free(tree);
    return EXIT_SUCCESS;
}
