
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

int main() {
    // 1. Create a Heap with 3 elements.
    Heap* heap = create_heap(3);
    
    // 2. Add 2 elements to the Heap.
    add_element(heap, 10);
    add_element(heap, 20);
    
    // 3. Add 1 element to the Heap.
    add_element(heap, 30);
    
    // 4. Check the Heap is still valid.
    if (is_heap_valid(heap)) {
        printf("Heap is valid after adding elements.\n");
    } else {
        printf("Heap is not valid after adding elements.\n");
    }

    // 5 to 372. Check the Heap is not valid.
    for (int i = 0; i < 368; i++) {
        if (!is_heap_valid(heap)) {
            printf("Heap is not valid.\n");
        }
    }

    // Clean up
    destroy_heap(heap);
    
    return 0;
}
