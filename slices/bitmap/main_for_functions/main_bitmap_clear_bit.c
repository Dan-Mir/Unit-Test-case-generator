#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void)
{
    unsigned int n = 5;
    size_t num_words = 2;
    word_t *words = malloc(sizeof(word_t) * num_words);
    if (words == NULL) {
        return EXIT_FAILURE;
    }

    for (size_t i = 0; i < num_words; i++) {
        words[i] = ~(word_t)0;
    }

    clear_bit(words, n);

    printf("After clearing bit %u, word %zu = %lu\n",
           n,
           (size_t)WORD_OFFSET(n),
           (unsigned long)words[WORD_OFFSET(n)]);

    free(words);
    return EXIT_SUCCESS;
}