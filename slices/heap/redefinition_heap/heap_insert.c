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

int heap_insert(Heap *heap, HeapValue value)
{
    if (heap->num_data >= heap->_allocated) {
        heap_enlarge(heap);
    }

    heap->data[heap->num_data] = value;
    ++(heap->num_data);

    heap_insert_heapify(heap);
    return 0;
}
