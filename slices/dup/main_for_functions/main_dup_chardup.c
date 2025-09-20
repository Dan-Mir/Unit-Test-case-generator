#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/dup.h"
#include "../../../codebase/def.h"

int main(void)
{
    char *dupA = char_dup('A');
    if (dupA) {
        printf("Duplicated char: %c\n", *dupA);
        free(dupA);
    }

    char *dup0 = char_dup('\0');
    if (dup0) {
        printf("Duplicated code: %d\n", *dup0);
        free(dup0);
    }

    return 0;
}