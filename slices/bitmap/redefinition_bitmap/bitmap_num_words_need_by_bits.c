#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

static inline unsigned int bitmap_num_words_need_by_bits(num_bits)
{
    if ((num_bits % BITS_PER_WORD) == 0) {
        return num_bits / BITS_PER_WORD;
    } else {
        return num_bits / BITS_PER_WORD + 1;
    }
}
