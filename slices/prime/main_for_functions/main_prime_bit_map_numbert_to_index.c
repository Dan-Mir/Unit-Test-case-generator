#include "../../../codebase/prime.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    unsigned int num = 11;
    unsigned int idx = bit_map_number_to_index(num);
    printf("Index of %u is %u\n", num, idx);
    return EXIT_SUCCESS;
}