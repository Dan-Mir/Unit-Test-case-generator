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

BitMap *huffman_encode_string(const HuffmanTree *tree,
                              const char *string,
                              unsigned int size); /* forward */

BitMap *huffman_encode(const HuffmanTree *tree, const Text *text)
{
    return huffman_encode_string(
        tree, text_char_string(text), text_length(text));
}
