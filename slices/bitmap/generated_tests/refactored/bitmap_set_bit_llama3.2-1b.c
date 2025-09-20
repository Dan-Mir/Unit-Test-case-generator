
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/bitmap.h"

void test_bitmap_set_bit() {
    uint32_t bitmap = 0;

    // Test setting a single bit
    bitmap_set_bit(&bitmap, 1);
    assert(bitmap == 0b10);

    // Test clearing a single bit
    bitmap_set_bit(&bitmap, 1);
    bitmap_set_bit(&bitmap, 1); // Clear the bit
    assert(bitmap == 0b00);

    // Test setting and clearing bits
    bitmap_set_bit(&bitmap, 2);
    assert(bitmap == 0b100);
    bitmap_set_bit(&bitmap, 2); // Clear the bit
    assert(bitmap == 0b00);
}

int main() {
    test_bitmap_set_bit();
    printf("All tests passed!\n");
    return 0;
}
