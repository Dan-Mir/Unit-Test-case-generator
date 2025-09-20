#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

BitMap *bitmap_new(unsigned int num_bits)
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    if (!bitmap) return NULL;
    bitmap->num_bits = num_bits;
    unsigned int num_words = (num_bits + BITS_PER_WORD - 1) / BITS_PER_WORD;
    if (num_words == 0) num_words = 1;
    bitmap->num_words = num_words;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * bitmap->num_words);
    return bitmap;
}
