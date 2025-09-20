#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bitmap_equal(const BitMap *bitmap1, const BitMap *bitmap2)
{
    if (bitmap1->num_bits != bitmap2->num_bits)
        return 0;

    if (bitmap1->num_words > 1) {
        if (memcmp(bitmap1->words,
                   bitmap2->words,
                   (bitmap1->num_words - 1) * sizeof(word_t)) != 0) {
            return 0;
        }
    }

    return (bitmap1->words[bitmap1->num_words - 1]
            << (BITS_PER_WORD - BIT_OFFSET(bitmap1->num_bits))) ==
           (bitmap2->words[bitmap2->num_words - 1]
            << (BITS_PER_WORD - BIT_OFFSET(bitmap2->num_bits)));
}
