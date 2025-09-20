
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    unsigned int n = 10;
    size_t len = WORD_OFFSET(n) + 1;
    word_t *words = calloc(len, sizeof(word_t));
    if (words == NULL) {
        return EXIT_FAILURE;
    }

    set_bit(words, n);

    printf("words[%zu] = %llu\n",
           (size_t)WORD_OFFSET(n),
           (unsigned long long)words[WORD_OFFSET(n)]);

    free(words);
    return EXIT_SUCCESS;
}
