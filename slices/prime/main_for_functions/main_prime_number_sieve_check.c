#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/prime.h"
#include "../../../codebase/def.h"

int main(void) {
    const BitMap *sieve = NULL;
    unsigned int numbers[] = {0, 1, 2, 4};
    size_t count = sizeof(numbers) / sizeof(numbers[0]);

    for (size_t i = 0; i < count; ++i) {
        unsigned int n = numbers[i];
        int is_prime = prime_number_sieve_check(sieve, n);
        printf("prime_number_sieve_check(sieve, %u) = %d\n", n, is_prime);
    }

    return EXIT_SUCCESS;
}