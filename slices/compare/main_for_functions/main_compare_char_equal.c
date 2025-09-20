
#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char a = 'A';
    char b = 'B';

    printf("char_equal(&a, &a) = %d\n", char_equal(&a, &a));
    printf("char_equal(&a, &b) = %d\n", char_equal(&a, &b));

    char *p = malloc(sizeof(char));
    char *q = malloc(sizeof(char));
    if (!p || !q) {
        free(p);
        free(q);
        return EXIT_FAILURE;
    }
    *p = 'X';
    *q = 'X';
    printf("char_equal(p, q) = %d\n", char_equal(p, q));
    free(p);
    free(q);

    char str1[] = "hello";
    char str2[] = "world";
    printf("char_equal(&str1[0], &str2[0]) = %d\n", char_equal(&str1[0], &str2[0]));

    return EXIT_SUCCESS;
}
