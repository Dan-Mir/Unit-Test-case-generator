#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    Heap heap;
    heap.size = 2;
    heap.capacity = 2;
    heap.data = malloc(heap.capacity * sizeof(HeapValue));

    heap.data[0] = (HeapValue)strdup("first");
    heap.data[1] = (HeapValue)strdup("second");

    printf("Before swap: %s, %s\n", (char*)heap.data[0], (char*)heap.data[1]);

    heap_swap(&heap, 0, 1);

    printf("After swap: %s, %s\n", (char*)heap.data[0], (char*)heap.data[1]);

    free(heap.data[0]);
    free(heap.data[1]);
    free(heap.data);

    return 0;
}