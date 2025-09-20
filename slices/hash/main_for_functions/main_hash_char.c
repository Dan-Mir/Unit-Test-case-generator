#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"

int main(void)
{
    unsigned char c = 'A';
    unsigned int h1 = hash_char(&c);
    printf("hash_char('A') = %u\n", h1);

    unsigned char arr[] = "Hello";
    unsigned int h2 = hash_char(&arr[1]);
    printf("hash_char('e') = %u\n", h2);

    return 0;
}