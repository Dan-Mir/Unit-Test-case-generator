#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Heap {
    /** Values Array of the @ref Heap. */
    HeapValue *data;
    /** Compare two entity value when do searching in Heap. */
    HeapCompareFunc compare_func;
    HeapFreeValueFunc free_value_func;

    HeapType type;
    /** The number of entitys of the @ref Heap. */
    unsigned int num_data;
    unsigned int _allocated;
} Heap;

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
