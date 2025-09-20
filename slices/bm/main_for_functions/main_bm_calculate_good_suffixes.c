#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *pattern = "EXAMPLE";
    int len = (int)strlen(pattern);
    int *good_suffixes = malloc((len + 1) * sizeof(int));
    if (!good_suffixes) {
        return EXIT_FAILURE;
    }

    bm_calculate_good_suffixes(pattern, len, good_suffixes);

    for (int i = 0; i <= len; ++i) {
        printf("good_suffixes[%d] = %d\n", i, good_suffixes[i]);
    }

    free(good_suffixes);
    return EXIT_SUCCESS;
}