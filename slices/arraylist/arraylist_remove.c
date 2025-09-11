// Compile from slicing directory
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int arraylist_remove(ArrayList *arraylist, unsigned int index)
{
    return arraylist_remove_range(arraylist, index, 1);
}
