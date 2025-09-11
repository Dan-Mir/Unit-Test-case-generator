#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *text = "This is a simple test string.";
    unsigned int text_len = (unsigned int)strlen(text);
    const char *pattern = "test";
    unsigned int pat_len = (unsigned int)strlen(pattern);

    int index = bm_text_match(text, text_len, pattern, pat_len);
    if (index != -1) {
        printf("Pattern found at index %d\n", index);
    } else {
        printf("Pattern not found\n");
    }

    /* Example with no match */
    const char *pattern2 = "absent";
    unsigned int pat2_len = (unsigned int)strlen(pattern2);
    int index2 = bm_text_match(text, text_len, pattern2, pat2_len);
    if (index2 != -1) {
        printf("Pattern2 found at index %d\n", index2);
    } else {
        printf("Pattern2 not found\n");
    }

    return 0;
}