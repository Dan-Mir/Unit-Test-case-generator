
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/ac.h"

void bitmap_clear_all(uint32_t *bitmap, size_t size) {
    memset(bitmap, 0, size * sizeof(uint32_t));
}

int main() {
    // Test bitmap_clear_all() with a single word.
    uint32_t bitmap1[1] = {0xFFFFFFFF};
    bitmap_clear_all(bitmap1, 1);
    assert(bitmap1[0] == 0);

    // Test bitmap_clear_all() with a single bit.
    uint32_t bitmap2[1] = {0x00000001};
    bitmap_clear_all(bitmap2, 1);
    assert(bitmap2[0] == 0);

    // Test bitmap_clear_all() with a single bit and a single word.
    uint32_t bitmap3[1] = {0xFFFFFFFF};
    bitmap_clear_all(bitmap3, 1);
    assert(bitmap3[0] == 0);

    // Additional tests can be added here as needed.

    return 0;
}
