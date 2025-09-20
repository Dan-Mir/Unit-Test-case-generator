#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int prime_number_sieve_check(const BitMap *sieve, unsigned int number)
{
    if (number < 2) {
        return 0;
    } else if (number == 2) {
        return 1;
    } else if (number % 2 == 0) {
        return 0;
    } else {
        return bitmap_get(sieve, bit_map_number_to_index(number));
    }
}
