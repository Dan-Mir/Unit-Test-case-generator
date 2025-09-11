#include "../../../codebase/prime.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const BitMap *sieve = NULL;
    unsigned int count = prime_number_sieve_count(sieve);
    printf("Prime count: %u\n", count);
    return EXIT_SUCCESS;
}