#include <stdio.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    unsigned int bits1 = 100;
    unsigned int words1 = bitmap_num_words_need_by_bits(bits1);
    printf("bits: %u needs words: %u\n", bits1, words1);

    unsigned int bits2 = 0;
    unsigned int words2 = bitmap_num_words_need_by_bits(bits2);
    printf("bits: %u needs words: %u\n", bits2, words2);

    unsigned int bits3 = BITS_PER_WORD;
    unsigned int words3 = bitmap_num_words_need_by_bits(bits3);
    printf("bits: %u needs words: %u\n", bits3, words3);

    return 0;
}