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

Text *huffman_decode(const HuffmanTree *tree, const BitMap *bitmap)
{
    Text *text = text_new();
    HuffmanNode *node = tree->root;
    for (unsigned int i = 0; i < bitmap->num_bits; ++i) {
        if (bitmap_get(bitmap, i)) {
            node = node->right;
        } else {
            node = node->left;
        }

        if (huffman_node_is_leave(node)) {
            text_append(text, node->value);
            node = tree->root;
        }
    }
    return text;
}