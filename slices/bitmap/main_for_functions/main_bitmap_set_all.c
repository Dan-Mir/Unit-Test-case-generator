
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    BitMap bmp1 = { .words = NULL, .num_words = 0 };
    bitmap_set_all(&bmp1);

    word_t buffer[4] = {0};
    BitMap bmp2;
    bmp2.words = buffer;
    bmp2.num_words = 4;
    bitmap_set_all(&bmp2);

    for (size_t i = 0; i < bmp2.num_words; ++i) {
        printf("word %zu = 0x%zx\n", i, (size_t)bmp2.words[i]);
    }

    return 0;
}
