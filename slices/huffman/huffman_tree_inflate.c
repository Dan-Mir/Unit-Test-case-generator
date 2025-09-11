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

HuffmanTree *huffman_tree_new(); /* forward */
HuffmanNode *huffman_node_new(char value, unsigned int weight); /* forward */

static HuffmanNode *huffman_node_infalte_from_bitmap(const BitMap *bitmap, int *index)
{
    HuffmanNode *node;
    int flag = bitmap_get(bitmap, (*index));
    if (flag) {
        ++(*index);
        char ch = bitmap_extract_char(bitmap, (*index));
        (*index) += CHAR_BIT;
        node = huffman_node_new(ch, 0);
    } else {
        ++(*index);
        node = huffman_node_new('\0', 0);

        node->left = huffman_node_infalte_from_bitmap(bitmap, index);
        node->right = huffman_node_infalte_from_bitmap(bitmap, index);
    }
    return node;
}

HuffmanTree *huffman_tree_inflate(const BitMap *bitmap)
{
    HuffmanTree *tree = huffman_tree_new();
    int index = 0;
    tree->root = huffman_node_infalte_from_bitmap(bitmap, &index);
    return tree;
}
