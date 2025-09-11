#include "../../codebase/prime.h"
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

int prime_number_sieve_check(const BitMap *sieve, unsigned int number)
{
    if (number < 2) {
        return 0;
    } else if (number == 2) {
        return 1;
    } else if (number % 2 == 0) {
        return 0;
    } else {
        return bitmap_get(sieve, bit_map_number_to_index(number));
    }
}
