#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/kmp.h"
#include "../../../codebase/def.h"

int main(void)
{
    const char *text1 = "hello world";
    const char *pattern1 = "world";
    int res1 = kmp_string_match(text1, pattern1);
    printf("Match of \"%s\" in \"%s\": %d\n", pattern1, text1, res1);

    const char *text2 = "";
    const char *pattern2 = "";
    int res2 = kmp_string_match(text2, pattern2);
    printf("Match of empty pattern in empty text: %d\n", res2);

    int res3 = kmp_string_match(NULL, NULL);
    printf("Match with NULLs: %d\n", res3);

    return 0;
}
