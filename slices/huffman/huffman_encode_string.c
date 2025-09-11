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

HashTable *huffman_tree_to_hash_table(const HuffmanTree *tree); /* forward */

BitMap *huffman_encode_string(const HuffmanTree *tree,
                              const char *string,
                              unsigned int size)
{
    HashTable *hash_table = huffman_tree_to_hash_table(tree);
    BitMap *bitmap = bitmap_new(0);

    for (unsigned int i = 0; i < size; ++i) {
        BitMap *bits = (BitMap *)hash_table_get(hash_table, (void *)&(string[i]));
        /* Defensive: if a character wasn't present in the tree (shouldn't happen),
           skip it to avoid null deref. */
        if (bits) {
            bitmap_concat(bitmap, bits);
        }
    }
    hash_table_free(hash_table);
    return bitmap;
}
