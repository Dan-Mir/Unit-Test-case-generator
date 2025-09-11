#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    unsigned int hash = hash_text("hello world");
    printf("hash = %u\n", hash);
    return 0;
}
