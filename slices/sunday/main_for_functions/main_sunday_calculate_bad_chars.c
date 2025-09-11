#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/sunday.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *pattern = "example";
    int len = (int)strlen(pattern);
    int *bad_chars = malloc(sizeof(int) * 256);
    if (!bad_chars) {
        return EXIT_FAILURE;
    }

    sunday_calculate_bad_chars(pattern, len, bad_chars);

    for (int i = 0; i < len; ++i) {
        unsigned char c = (unsigned char)pattern[i];
        printf("bad_chars['%c' (0x%02X)] = %d\n", c, c, bad_chars[c]);
    }

    free(bad_chars);
    return EXIT_SUCCESS;
}