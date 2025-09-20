
#include "../../../codebase/kmp.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main()
{
    int index = kmp_text_match("abcde", 5, "abc", 3);
    printf("index = %d\n", index);
    return 0;
}
