#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void clear_bit(word_t *words, unsigned int n)
{
    words[WORD_OFFSET(n)] &= ~((word_t)1 << BIT_OFFSET(n));
}
