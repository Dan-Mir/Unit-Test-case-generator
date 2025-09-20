#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    char num1[] = "00123";
    size_t len1 = strlen(num1);
    size_t del1 = 2;
    size_t new_len1 = bignum_int_delete_head(num1, len1, del1);
    printf("After deleting %zu chars: %s (new_len = %zu)\n", del1, num1, new_len1);

    char num2[] = "00000";
    size_t len2 = strlen(num2);
    size_t del2 = 0;
    size_t new_len2 = bignum_int_delete_head(num2, len2, del2);
    printf("After deleting %zu chars: %s (new_len = %zu)\n", del2, num2, new_len2);

    return 0;
}