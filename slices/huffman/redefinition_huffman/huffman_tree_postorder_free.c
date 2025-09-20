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

static void huffman_tree_postorder_free(HuffmanNode *node)
{
    if (node != NULL) {
        huffman_tree_postorder_free(node->left);
        huffman_tree_postorder_free(node->right);
        free(node);
    }
}
