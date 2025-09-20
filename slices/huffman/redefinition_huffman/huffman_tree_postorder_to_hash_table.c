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

static void huffman_tree_postorder_to_hash_table(const HuffmanNode *node,
                                                 HashTable *hash_table,
                                                 BitMap *bitmap)
{
    if (node == NULL) {
        return;
    }

    if (node->left != NULL) {
        BitMap *left_bitmap = bitmap_clone(bitmap);
        bitmap_append(left_bitmap, 0);
        huffman_tree_postorder_to_hash_table(
            node->left, hash_table, left_bitmap);
    }

    if (node->right != NULL) {
        BitMap *right_bitmap = bitmap_clone(bitmap);
        bitmap_append(right_bitmap, 1);
        huffman_tree_postorder_to_hash_table(
            node->right, hash_table, right_bitmap);
    }

    if (huffman_node_is_leave(node)) {
        // todo: char_dup is not valid here.!!!
        char *ch = (char *)malloc(sizeof(char));
        *ch = node->value;
        hash_table_insert(hash_table, ch, bitmap);
    } else {
        bitmap_free(bitmap);
    }
}
