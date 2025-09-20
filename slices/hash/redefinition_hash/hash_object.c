#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_object(void *object)
{
    return (unsigned int)object;
}
