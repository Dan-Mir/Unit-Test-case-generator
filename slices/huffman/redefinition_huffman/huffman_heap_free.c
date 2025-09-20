#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

void huffman_heap_free(Heap *heap)
{
    heap_free(heap);
}
