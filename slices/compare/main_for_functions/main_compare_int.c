
#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 10;
    int c = 5;

    int r1 = int_compare(&a, &b);
    printf("int_compare(&a, &b) = %d\n", r1);

    int r2 = int_compare(&b, &a);
    printf("int_compare(&b, &a) = %d\n", r2);

    int r3 = int_compare(&a, &c);
    printf("int_compare(&a, &c) = %d\n", r3);

    return EXIT_SUCCESS;
}
