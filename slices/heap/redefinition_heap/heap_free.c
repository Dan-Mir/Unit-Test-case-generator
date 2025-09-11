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

void heap_free(Heap *heap)
{
    // free all data
    for (unsigned int i = 0; i < heap->num_data; ++i) {
        if (heap->free_value_func && heap->data[i]) {
            heap->free_value_func(heap->data[i]);
        }
    }
    free(heap->data);
    free(heap);
}
