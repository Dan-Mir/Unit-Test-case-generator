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

BitMap *huffman_tree_deflate(const HuffmanTree *tree)
{
    BitMap *bitmap = bitmap_new(0);
    huffman_tree_preorder_deflate(tree->root, bitmap);
    return bitmap;
}