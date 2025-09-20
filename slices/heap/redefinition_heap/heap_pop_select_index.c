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

static inline int heap_pop_select_index(Heap *heap, int index)
{
    if (index >= heap->num_data) {
        return -1;
    } else if (index + 1 >= heap->num_data) {
        return index;
    } else {
        int cmp = heap->compare_func(heap->data[index], heap->data[index + 1]);
        if (heap->type == MIN_HEAP) {
            return cmp < 0 ? index : (index + 1);
        } else {
            return cmp > 0 ? index : (index + 1);
        }
    }
}
