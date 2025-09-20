#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void set_bitmap(word_t *words, unsigned int len)
{
    memset(words, 0xFF, len * sizeof(word_t));
}
