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

static inline int huffman_node_compare(HuffmanNode *node1, HuffmanNode *node2)
{
    if (node1->weight < node2->weight) {
        return -1;
    } else if (node1->weight > node2->weight) {
        return 1;
    } else {
        return 0;
    }
}
