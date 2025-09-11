#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    BitMap bitmap;
    memset(&bitmap, 0, sizeof(bitmap));

    /* invoke with a NULL node */
    huffman_tree_preorder_deflate(NULL, &bitmap);

    /* invoke with a dummy leaf node */
    HuffmanNode leaf = { .left = NULL, .right = NULL, .value = 'A' };
    huffman_tree_preorder_deflate(&leaf, &bitmap);

    return 0;
}