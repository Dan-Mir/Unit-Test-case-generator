
#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

unsigned int hash_int(void *pointer)
{
    return *(unsigned int *)pointer;
}

int main(void)
{
    unsigned int i;
    for (i = 0; i < 100; i++)
    {
        printf("test_hash_int_%u\n", i);
        hash_int((void *)&i);
    }
    return 0;
}
