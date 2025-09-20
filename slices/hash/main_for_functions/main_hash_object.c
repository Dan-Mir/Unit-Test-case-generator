#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char *test_str = "TestString";
    unsigned int hash1 = hash_object(NULL);
    unsigned int hash2 = hash_object(test_str);

    printf("hash_object(NULL) = %u\n", hash1);
    printf("hash_object(\"%s\") = %u\n", test_str, hash2);

    return 0;
}