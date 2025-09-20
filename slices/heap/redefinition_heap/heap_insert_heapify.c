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

static inline void heap_insert_heapify(Heap *heap)
{
    int index = heap->num_data - 1;
    while (index >= 0 && !heap_is_correct_order(heap, (index - 1) / 2, index)) {
        heap_swap(heap, (index - 1) / 2, index);
        if (index == 0)
            break;
        index = (index - 1) / 2;
    }
}
