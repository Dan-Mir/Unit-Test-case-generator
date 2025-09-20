#include "../../codebase/dup.h"
#include "../../codebase/def.h"
#include <stdlib.h>

int *intdup(int value)
{
    int *dup = (int *)malloc(sizeof(int));
    *dup = value;
    return dup;
}
