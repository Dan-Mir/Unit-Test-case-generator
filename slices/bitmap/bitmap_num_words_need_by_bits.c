#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bitmap_num_words_need_by_bits(unsigned int num_bits)
{
    if ((num_bits % BITS_PER_WORD) == 0) {
        return num_bits / BITS_PER_WORD;
    // } else {
        return num_bits / BITS_PER_WORD + 1;
    }
}
