
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/bitmap.h"

void test_bitmap_free() {
    // Test bitmap_free() function with NULL pointer
    bitmap_free(NULL);

    // Test bitmap_free() function with invalid pointer
    void *invalid_ptr = (void *)0xDEADBEEF;
    bitmap_free(invalid_ptr);
}

int main() {
    test_bitmap_free();
    return 0;
}
