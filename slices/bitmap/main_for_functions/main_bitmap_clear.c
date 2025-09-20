#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    /* Dummy invocation with allocated buffer */
    word_t *buffer = malloc(4 * sizeof(word_t));
    if (!buffer) {
        return EXIT_FAILURE;
    }
    clear_bitmap(buffer, 4);

    /* Dummy invocation with NULL and zero length */
    clear_bitmap(NULL, 0);

    free(buffer);
    return EXIT_SUCCESS;
}