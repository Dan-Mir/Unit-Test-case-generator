
#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    unsigned int hash = hash_string(NULL);
    printf("hash = %u\n", hash);
    return 0;
}
