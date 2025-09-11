#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

BitMap *bitmap_clone(const BitMap *bitmap)
{
    BitMap *clone = (BitMap *)malloc(sizeof(BitMap));
    if (!clone) return NULL;
    clone->num_bits = bitmap->num_bits;
    clone->num_words = bitmap->num_words;
    clone->words = (word_t *)malloc(sizeof(word_t) * bitmap->num_words);
    if (!clone->words) { free(clone); return NULL; }
    memcpy(clone->words, bitmap->words, sizeof(word_t) * bitmap->num_words);
    return clone;
}
