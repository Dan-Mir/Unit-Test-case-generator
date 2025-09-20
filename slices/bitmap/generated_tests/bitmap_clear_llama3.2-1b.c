
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../../../codebase/ac.h"

void clear_bitmap(uint32_t *bitmap, size_t size) {
    memset(bitmap, 0, size * sizeof(uint32_t));
}

int main() {
    uint32_t bitmap[1] = {0xFFFFFFFF}; // Example bitmap with all bits set
    clear_bitmap(bitmap, 1);
    
    // Check if the bitmap is cleared
    if (bitmap[0] == 0) {
        printf("Bitmap cleared successfully.\n");
    } else {
        printf("Failed to clear bitmap.\n");
    }

    return 0;
}
