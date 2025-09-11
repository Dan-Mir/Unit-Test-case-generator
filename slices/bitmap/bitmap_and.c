#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bitmap_and(BitMap *bitmap, const BitMap *other)
{
    for (int i = 0; i < bitmap->num_words; ++i) {
        bitmap->words[i] &= other->words[i];
    }
}
