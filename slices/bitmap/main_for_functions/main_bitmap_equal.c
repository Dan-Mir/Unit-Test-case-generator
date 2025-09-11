#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    BitMap bm1;
    BitMap bm2;

    bm1.num_bits = 10;
    bm2.num_bits = 10;

    bm1.num_words = 1;
    bm2.num_words = 1;

    bm1.words = malloc(bm1.num_words * sizeof(word_t));
    bm2.words = malloc(bm2.num_words * sizeof(word_t));
    if (!bm1.words || !bm2.words) {
        return EXIT_FAILURE;
    }

    bm1.words[0] = (word_t)0xFF;
    bm2.words[0] = (word_t)0xFF;
    int result = bitmap_equal(&bm1, &bm2);
    printf("Bitmaps equal: %d\n", result);

    bm2.words[0] = (word_t)0xF0;
    result = bitmap_equal(&bm1, &bm2);
    printf("Bitmaps equal after change: %d\n", result);

    free(bm1.words);
    free(bm2.words);
    return 0;
}