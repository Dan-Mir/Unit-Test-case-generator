#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

unsigned int hash_object(void *object)
{
    return (unsigned int)(uintptr_t)object;
}
