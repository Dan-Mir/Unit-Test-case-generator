#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_int(void *pointer)
{
    return *(unsigned int *)pointer;
}
