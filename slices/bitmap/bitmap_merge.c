#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

void bitmap_free(BitMap *bitmap); /* declared in bitmap.h */

BitMap *bitmap_merge(BitMap *bitmap, BitMap *other)
{
    bitmap_concat(bitmap, other);
    bitmap_free(other);
    return bitmap;
}
