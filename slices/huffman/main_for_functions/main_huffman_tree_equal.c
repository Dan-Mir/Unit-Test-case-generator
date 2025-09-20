#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    HuffmanTree tree1;
    HuffmanTree tree2;
    tree1.root = NULL;
    tree2.root = NULL;

    int result = huffman_tree_equal(&tree1, &tree2);
    printf("huffman_tree_equal returned: %d\n", result);

    return 0;
}