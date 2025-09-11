#include <stdio.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void)
{
    int result = bitmap_get(NULL, 0);
    printf("bitmap_get(NULL, 0) = %d\n", result);
    return 0;
}