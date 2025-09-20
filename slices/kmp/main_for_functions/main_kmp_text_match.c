#include <stdio.h>
#include <string.h>
#include "../../../codebase/kmp.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *text = "hello world";
    const char *pattern = "world";
    int index1 = kmp_text_match(text, (unsigned int)strlen(text),
                                pattern, (unsigned int)strlen(pattern));
    printf("Match index: %d\n", index1);

    /* dummy call with empty strings */
    int index2 = kmp_text_match("", 0, "", 0);
    printf("Dummy match index: %d\n", index2);

    return 0;
}