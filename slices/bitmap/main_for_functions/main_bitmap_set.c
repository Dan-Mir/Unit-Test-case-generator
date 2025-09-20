#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    set_bitmap(NULL, 0);
    size_t len = 4;
    word_t *words = malloc(len * sizeof(word_t));
    if (!words) return EXIT_FAILURE;
    set_bitmap(words, len);
    for (size_t i = 0; i < len; ++i) {
        printf("%#lx ", (unsigned long)words[i]);
    }
    printf("\n");
    free(words);
    return EXIT_SUCCESS;
}