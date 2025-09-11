#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int prime_number_sieve_count(const BitMap *sieve)
{
    return bitmap_count(sieve) + 1; /** plus prime 2 */
}
