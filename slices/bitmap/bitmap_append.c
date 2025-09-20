#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

BitMap *bitmap_append(BitMap *bitmap, int flag)
{
    if (bitmap->num_words * BITS_PER_WORD <= bitmap->num_bits) {
        ++(bitmap->num_words);
        bitmap->words = (word_t *)realloc(bitmap->words,
                            sizeof(word_t) * bitmap->num_words);
    }

    unsigned int w = WORD_OFFSET(bitmap->num_bits);
    unsigned int b = BIT_OFFSET(bitmap->num_bits);
    if (flag) {
        bitmap->words[w] |= ((word_t)1 << b);
    } else {
        bitmap->words[w] &= ~((word_t)1 << b);
    }

    ++(bitmap->num_bits);
    return bitmap;
}
