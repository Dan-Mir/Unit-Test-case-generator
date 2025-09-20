
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/bitmap.h"

void test_bitmap_set() {
    uint32_t bitmap[1] = {0}; // Single word bitmap

    // Test setting a single bit
    bitmap_set(bitmap, 0); // Set bit 0
    assert(bitmap[0] == 1); // Check if bit 0 is set

    bitmap_set(bitmap, 1); // Set bit 1
    assert(bitmap[0] == 3); // Check if bits 0 and 1 are set

    bitmap_set(bitmap, 31); // Set bit 31
    assert(bitmap[0] == 2147483647); // Check if bits 0, 1, and 31 are set

    // Test setting a bit that is already set
    bitmap_set(bitmap, 1); // Set bit 1 again
    assert(bitmap[0] == 2147483647); // Check if bits remain unchanged

    // Test setting a bit out of bounds (should not change the bitmap)
    bitmap_set(bitmap, 32); // Set bit 32 (out of bounds)
    assert(bitmap[0] == 2147483647); // Check if bits remain unchanged
}

int main() {
    test_bitmap_set();
    printf("All tests passed!\n");
    return 0;
}
