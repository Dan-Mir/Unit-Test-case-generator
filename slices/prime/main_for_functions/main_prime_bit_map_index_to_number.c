
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/prime.h"
#include "../../../codebase/def.h"

int main(int argc, char *argv[]) {
    unsigned int result0 = bit_map_index_to_number(0);
    unsigned int result1 = bit_map_index_to_number(1);

    printf("bit_map_index_to_number(0) = %u\n", result0);
    printf("bit_map_index_to_number(1) = %u\n", result1);

    /* dummy uses */
    char *test_str = strdup("hello");
    if (test_str) {
        printf("dummy string: %s\n", test_str);
        free(test_str);
    }

    return 0;
}
