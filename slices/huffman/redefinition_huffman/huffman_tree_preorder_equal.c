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

static int huffman_tree_preorder_equal(const HuffmanNode *node1,
                                       const HuffmanNode *node2)
{
    if (node1 == NULL && node2 == NULL) {
        return 1;
    }

    if (node1 == NULL || node2 == NULL) {
        return 0;
    }

    if (node1->value != node2->value) {
        return 0;
    }

    int result;
    result = huffman_tree_preorder_equal(node1->left, node2->left);
    if (!result)
        return result;
    result = huffman_tree_preorder_equal(node1->right, node2->right);
    if (!result)
        return result;

    return 1;
}
