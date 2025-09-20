#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    int result1 = bm_move_by_good_suffixes(NULL, 0, 0);
    printf("result1 = %d\n", result1);

    int good_suffixes[] = {0, 1, 2, 3, 4};
    int len = sizeof(good_suffixes) / sizeof(good_suffixes[0]);
    int good_len = 3;
    int result2 = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    printf("result2 = %d\n", result2);

    return EXIT_SUCCESS;
}