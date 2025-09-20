#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    size_t num_words = 4;

    BitMap bm1;
    BitMap bm2;

    bm1.num_words = num_words;
    bm2.num_words = num_words;
    bm1.words = malloc(sizeof *bm1.words * num_words);
    bm2.words = malloc(sizeof *bm2.words * num_words);
    if (!bm1.words || !bm2.words) {
        return EXIT_FAILURE;
    }

    for (size_t i = 0; i < num_words; ++i) {
        bm1.words[i] = (word_t)(0xF0F0F0F0u << i);
        bm2.words[i] = (word_t)(0x0F0F0F0Fu << i);
    }

    bitmap_and(&bm1, &bm2);

    for (size_t i = 0; i < num_words; ++i) {
        printf("word %zu: 0x%lX\n", i, (unsigned long)bm1.words[i]);
    }

    free(bm1.words);
    free(bm2.words);
    return EXIT_SUCCESS;
}
