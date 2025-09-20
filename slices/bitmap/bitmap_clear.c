#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void clear_bitmap(word_t *words, unsigned int len)
{
    memset(words, 0x00, len * sizeof(word_t));
}
