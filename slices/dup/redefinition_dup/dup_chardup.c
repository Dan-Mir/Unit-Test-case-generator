#include "../../codebase/dup.h"
#include "../../codebase/def.h"
#include <stdlib.h>

char *char_dup(char value)
{
    char *dup = (char *)malloc(sizeof(char));
    *dup = value;
    return dup;
}
