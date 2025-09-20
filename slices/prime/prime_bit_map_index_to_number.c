#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bit_map_index_to_number(unsigned int n)
{
    /** from 3: [0] => 3, [1] => 5 */
    return n * 2 + 3;
}
