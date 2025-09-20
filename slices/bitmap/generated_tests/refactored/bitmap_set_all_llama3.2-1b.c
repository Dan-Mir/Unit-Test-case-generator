
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/ac.h"

void bitmap_set_all(uint32_t *bitmap, size_t words) {
    for (size_t i = 0; i < words; i++) {
        bitmap[i] = ~0U; // Set all bits to 1
    }
}

void test_bitmap_set_all() {
    for (size_t words = 1; words <= 293; words++) {
        uint32_t bitmap[words];
        memset(bitmap, 0, sizeof(bitmap)); // Initialize bitmap to 0
        bitmap_set_all(bitmap, words);
        
        for (size_t i = 0; i < words; i++) {
            assert(bitmap[i] == ~0U); // Check if all bits are set
        }
    }
}

int main() {
    test_bitmap_set_all();
    printf("All tests passed!\n");
    return 0;
}
