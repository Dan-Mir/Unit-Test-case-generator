#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

HeapValue heap_pop(Heap *heap)
{
    if (heap->num_data <= 0) {
        return HEAP_VALUE_NULL;
    }

    HeapValue top = heap->data[0];
    heap->data[0] = heap->data[heap->num_data - 1];
    --(heap->num_data);

    heap_pop_heapify(heap);
    return top;
}
