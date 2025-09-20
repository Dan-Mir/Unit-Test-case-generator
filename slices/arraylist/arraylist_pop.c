// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


ArrayListValue arraylist_pop(ArrayList *arraylist)
{
    --(arraylist->length);
    return arraylist->data[arraylist->length];
}
