
#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char a = 'a';
    char b = 'b';
    int res1 = char_compare(&a, &b);
    printf("char_compare('a', 'b') = %d\n", res1);

    char c = 'c';
    char d = 'c';
    int res2 = char_compare(&c, &d);
    printf("char_compare('c', 'c') = %d\n", res2);

    char *s1 = "hello";
    char *s2 = "world";
    int res3 = char_compare(&s1[0], &s2[0]);
    printf("char_compare(\"hello\"[0], \"world\"[0]) = %d\n", res3);

    return 0;
}
