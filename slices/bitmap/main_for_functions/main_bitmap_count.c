#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    BitMap bm = {0};
    unsigned int count = bitmap_count(&bm);
    printf("bitmap_count returned %u\n", count);
    return 0;
}