#include "../../codebase/huffman.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/bitmap.h"
#include "../../codebase/text.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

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
    if (!huffman_tree_preorder_equal(node1->left, node2->left)) {
        return 0;
    }
    if (!huffman_tree_preorder_equal(node1->right, node2->right)) {
        return 0;
    }
    return 1;
}

int huffman_tree_equal(const HuffmanTree *tree1, const HuffmanTree *tree2)
{
    return huffman_tree_preorder_equal(tree1->root, tree2->root);
}
