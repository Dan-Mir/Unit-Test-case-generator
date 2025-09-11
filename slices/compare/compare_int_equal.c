#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int int_equal(void *address1, void *address2)
{
    return *((int *)address1) == *((int *)address2);
}
