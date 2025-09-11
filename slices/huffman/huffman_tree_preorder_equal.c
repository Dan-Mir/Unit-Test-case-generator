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

int huffman_tree_preorder_equal(const HuffmanNode *node1,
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
