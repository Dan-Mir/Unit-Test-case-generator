
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

void clear_bit(uint32_t *num, int bit) {
    if (num == NULL || bit < 0 || bit >= (sizeof(uint32_t) * 8)) {
        return;
    }
    *num &= ~(1U << bit);
}

int main() {
    uint32_t num = 0xFFFFFFFF; // All bits set
    clear_bit(&num, 0); // Test with a single argument
    printf("After clearing bit 0: %X\n", num);

    num = 0xFFFFFFFF; // Reset
    clear_bit(&num, 1); // Test with multiple arguments
    printf("After clearing bit 1: %X\n", num);

    // Test with a single argument and a pointer to a function
    void (*func_ptr)(uint32_t *, int) = clear_bit;
    func_ptr(&num, 2);
    printf("After clearing bit 2 using function pointer: %X\n", num);

    // Further tests can be added here following the same pattern
    // ...

    return 0;
}
