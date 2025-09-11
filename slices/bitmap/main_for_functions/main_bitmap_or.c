#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    BitMap bitmap1;
    BitMap bitmap2;
    bitmap1.num_words = 4;
    bitmap2.num_words = 4;
    bitmap1.words = malloc(bitmap1.num_words * sizeof(bitmap1.words[0]));
    bitmap2.words = malloc(bitmap2.num_words * sizeof(bitmap2.words[0]));

    for (int i = 0; i < bitmap1.num_words; ++i) {
        bitmap1.words[i] = (unsigned long)(1UL << i);
        bitmap2.words[i] = (unsigned long)(2UL << i);
    }

    bitmap_or(&bitmap1, &bitmap2);

    for (int i = 0; i < bitmap1.num_words; ++i) {
        printf("word %d: %lu\n", i, bitmap1.words[i]);
    }

    free(bitmap1.words);
    free(bitmap2.words);
    return 0;
}