
#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main()
{
    char *text = "abc";
    char *pattern = "abc";
    int result = bm_string_match(text, pattern);
    printf("result = %d\n", result);
    return 0;
}
