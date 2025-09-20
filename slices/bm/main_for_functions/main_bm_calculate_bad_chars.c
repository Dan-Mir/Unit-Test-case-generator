#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *pattern = "example pattern";
    int len = (int)strlen(pattern);
    int *bad_chars = malloc(256 * sizeof(int));
    if (!bad_chars) {
        return EXIT_FAILURE;
    }

    bm_calculate_bad_chars(pattern, len, bad_chars);

    printf("Bad character table for pattern \"%s\":\n", pattern);
    for (int i = 0; i < 256; ++i) {
        if (bad_chars[i] >= 0) {
            printf("  '%c' (%d): %d\n", (char)i, i, bad_chars[i]);
        }
    }

    free(bad_chars);
    return EXIT_SUCCESS;
}
