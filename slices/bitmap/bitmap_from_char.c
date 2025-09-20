#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

BitMap *bitmap_from_char(unsigned char ch)
{
    BitMap *bitmap = bitmap_new(CHAR_BIT);
    if (!bitmap) return NULL;
    memcpy(bitmap->words, &ch, 1);
    return bitmap;
}
