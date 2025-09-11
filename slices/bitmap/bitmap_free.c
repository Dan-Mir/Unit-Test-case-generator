#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void bitmap_free(BitMap *bitmap)
{
    free(bitmap->words);
    free(bitmap);
}
