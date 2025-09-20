// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void arraylist_clear(ArrayList *arraylist)
{
    arraylist->length = 0;
}
