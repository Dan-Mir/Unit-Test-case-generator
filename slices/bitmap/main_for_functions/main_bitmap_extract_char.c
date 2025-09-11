#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    unsigned int words[] = {0x12345678, 0x9ABCDEF0};
    BitMap bitmap = { .words = words };
    unsigned int index = 5;
    unsigned char c = bitmap_extract_char(&bitmap, index);
    printf("Extracted char: 0x%02X\n", c);
    return EXIT_SUCCESS;
}