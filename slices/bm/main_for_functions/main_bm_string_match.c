#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const char *text = "hello world";
    const char *pattern = "world";
    int result = bm_string_match(text, pattern);
    printf("Match position: %d\n", result);
    return 0;
}