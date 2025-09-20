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

static inline void heap_pop_heapify(Heap *heap)
{
    int index = 0;
    while (1) {
        int select = heap_pop_select_index(heap, index * 2 + 1);
        if (select < 0) {
            break;
        }

        if (!heap_is_correct_order(heap, index, select)) {
            heap_swap(heap, index, select);
            index = select;
        } else {
            break;
        }
    }
}
