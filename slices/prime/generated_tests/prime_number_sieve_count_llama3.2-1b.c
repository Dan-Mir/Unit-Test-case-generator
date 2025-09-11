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

unsigned int prime_number_sieve_count(const BitMap *sieve)
{
    return bitmap_count(sieve) + 1; /** plus prime 2 */
}

int main(void)
{
    BitMap sieve = {NULL, 0, 0};
    unsigned int count = prime_number_sieve_count(&sieve);
    printf("count = %u\n", count);
    return 0;
}
