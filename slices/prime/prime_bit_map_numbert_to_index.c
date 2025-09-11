#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bit_map_number_to_index(unsigned int number)
{
    /** from 3: [0] => 3, [1] => 5 */
    return (number - 3) / 2;
}
