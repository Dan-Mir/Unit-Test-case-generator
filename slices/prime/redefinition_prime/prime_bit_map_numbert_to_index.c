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

static inline unsigned int bit_map_number_to_index(unsigned int number)
{
    /** from 3: [0] => 3, [1] => 5 */
    return (number - 3) / 2;
}
