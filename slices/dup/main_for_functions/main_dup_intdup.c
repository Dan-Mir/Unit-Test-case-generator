#include "../codebase/dup.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *num = intdup(42);
    if (num == NULL) {
        return EXIT_FAILURE;
    }

    printf("Duplicated number: %d\n", *num);
    free(num);

    return EXIT_SUCCESS;
}