#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void prime_number_sieve_free(BitMap *sieve)
{
    bitmap_free(sieve);
}
