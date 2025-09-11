
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    BitMap *bm = malloc(sizeof(BitMap));
    if (!bm) return 1;
    bm->words = malloc(1);
    if (!bm->words) {
        free(bm);
        return 1;
    }
    bitmap_free(bm);
    return 0;
}
