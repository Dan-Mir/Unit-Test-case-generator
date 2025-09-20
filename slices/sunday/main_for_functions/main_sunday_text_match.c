#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/sunday.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *text = "hello world";
    unsigned int text_len = strlen(text);
    const char *pattern = "world";
    unsigned int pat_len = strlen(pattern);

    int result = sunday_text_match(text, text_len, pattern, pat_len);
    printf("Match result: %d\n", result);

    /* dummy invocation with empty strings */
    const char *empty = "";
    int result2 = sunday_text_match(empty, 0, empty, 0);
    printf("Empty match result: %d\n", result2);

    return 0;
}