#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    Heap heap;
    heap.num_data = 0;
    heap._allocated = 10;
    heap.data = malloc(heap._allocated * sizeof(HeapValue));
    if (!heap.data) {
        return 1;
    }

    heap_insert(&heap, (HeapValue){0});

    printf("heap contains %zu item(s)\n", heap.num_data);

    free(heap.data);
    return 0;
}