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

static inline int heap_is_correct_order(Heap *heap, int front, int back)
{
    if (heap->type == MIN_HEAP) {
        return heap->compare_func(heap->data[front], heap->data[back]) <= 0;
    } else {
        return heap->compare_func(heap->data[front], heap->data[back]) >= 0;
    }
}
