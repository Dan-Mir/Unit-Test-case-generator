#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x = 42;
    int y = 42;
    int z = 0;

    int r1 = int_equal(&x, &y);
    printf("int_equal(&x, &y) = %d\n", r1);

    int r2 = int_equal(&x, &z);
    printf("int_equal(&x, &z) = %d\n", r2);

    return EXIT_SUCCESS;
}