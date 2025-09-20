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


static void bitmap_value_free(void *v)
{
    bitmap_free((BitMap *)v);
}

HashTable *huffman_tree_to_hash_table(const HuffmanTree *tree)
{
    HashTable *hash_table =
        hash_table_new(hash_char, char_equal, free, bitmap_value_free);

    BitMap *bitmap = bitmap_new(0);
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    return hash_table;
}
