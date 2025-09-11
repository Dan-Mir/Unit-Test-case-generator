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

static int heap_enlarge(Heap *heap)
{
    HeapValue *data;
    unsigned int newsize;

    newsize = heap->_allocated * 2;
    data = realloc(heap->data, sizeof(HeapValue) * newsize);

    if (data == NULL) {
        return -1;
    } else {
        heap->data = data;
        heap->_allocated = newsize;
        return 0;
    }
}
