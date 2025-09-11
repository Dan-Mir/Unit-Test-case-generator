#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    word_t *words = malloc(2 * sizeof(word_t));
    if (words == NULL) {
        return EXIT_FAILURE;
    }
    memset(words, 0, 2 * sizeof(word_t));

    /* set bit 5 */
    words[WORD_OFFSET(5)] |= (word_t)1 << BIT_OFFSET(5);

    int bit5 = get_bit(words, 5);
    printf("Bit 5: %d\n", bit5);

    int bit0 = get_bit(words, 0);
    printf("Bit 0: %d\n", bit0);

    free(words);
    return EXIT_SUCCESS;
}