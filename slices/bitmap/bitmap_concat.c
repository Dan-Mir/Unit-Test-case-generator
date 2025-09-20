#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

BitMap *bitmap_concat(BitMap *bitmap, const BitMap *other)
{
    unsigned int total_bits = bitmap->num_bits + other->num_bits;
    unsigned int need_words = (total_bits + BITS_PER_WORD - 1) / BITS_PER_WORD;
    if (total_bits >= bitmap->num_words * BITS_PER_WORD) {
        bitmap->num_words = need_words;
        bitmap->words = (word_t *)realloc(bitmap->words,
                              sizeof(word_t) * bitmap->num_words);
    }

    unsigned int remainder = bitmap->num_bits % BITS_PER_WORD;
    unsigned int quotient  = bitmap->num_bits / BITS_PER_WORD;

    if (remainder == 0) {
        memcpy(&(bitmap->words[quotient]), other->words,
               sizeof(word_t) * other->num_words);
    } else {
        bitmap->words[quotient] &= ~(((word_t)(-1)) << remainder);

        unsigned int num = (bitmap->num_bits + BITS_PER_WORD - 1) / BITS_PER_WORD;
        if (bitmap->num_words > num) {
            memset(&(bitmap->words[num]), 0x0,
                   sizeof(word_t) * (bitmap->num_words - num));
        }

        for (unsigned int i = 0; i < other->num_words; ++i) {
            word_t front = other->words[i] << remainder;
            bitmap->words[quotient + i] |= front;

            if (quotient + i + 1 < bitmap->num_words) {
                word_t back = other->words[i] >> (BITS_PER_WORD - remainder);
                bitmap->words[quotient + i + 1] |= back;
            }
        }
    }

    bitmap->num_bits += other->num_bits;
    return bitmap;
}
