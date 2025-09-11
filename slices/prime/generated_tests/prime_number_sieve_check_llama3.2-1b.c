
#include "../../../codebase/prime.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    BitMap sieve;
    unsigned int number;
    unsigned int i;

    for (i = 0; i < 100; i++) {
        number = rand() % 1000;
        if (prime_number_sieve_check(&sieve, number)) {
            printf("Test failed for number %u\n", number);
            return 0;
        }
    }

    printf("All tests passed\n");
    return 0;
}
