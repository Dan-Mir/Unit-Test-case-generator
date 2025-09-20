#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int char_equal(void *address1, void *address2)
{
    return *((char *)address1) == *((char *)address2);
}
