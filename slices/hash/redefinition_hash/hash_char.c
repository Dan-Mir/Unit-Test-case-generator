#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_char(void *pointer)
{
    return *(unsigned char *)pointer;
}
