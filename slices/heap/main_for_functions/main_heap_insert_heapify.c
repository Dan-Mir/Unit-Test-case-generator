#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    Heap *heap = malloc(sizeof(*heap));
    if (!heap) return EXIT_FAILURE;
    heap->num_data = 0;
    heap_insert_heapify(heap);
    free(heap);
    return EXIT_SUCCESS;
}