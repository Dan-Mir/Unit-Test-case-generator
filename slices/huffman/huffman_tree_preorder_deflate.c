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

void huffman_tree_preorder_deflate(const HuffmanNode *node,
                                          BitMap *bitmap)
{
    if (node == NULL) {
        return;
    }

    if (huffman_node_is_leave(node)) {
        bitmap_append(bitmap, 1);
        bitmap_merge(bitmap, bitmap_from_char(node->value));
    } else {
        bitmap_append(bitmap, 0);
    }

    huffman_tree_preorder_deflate(node->left, bitmap);
    huffman_tree_preorder_deflate(node->right, bitmap);
}
