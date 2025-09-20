
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    BitMap bitmap;
    bitmap.num_words = 5;
    bitmap.words = malloc(sizeof(word_t) * bitmap.num_words);
    if (!bitmap.words) {
        perror("malloc");
        return EXIT_FAILURE;
    }

    for (size_t i = 0; i < bitmap.num_words; ++i) {
        bitmap.words[i] = (word_t)0xFFFFFFFFFFFFFFFF;
    }

    bitmap_clear_all(&bitmap);

    free(bitmap.words);
    return EXIT_SUCCESS;
}
